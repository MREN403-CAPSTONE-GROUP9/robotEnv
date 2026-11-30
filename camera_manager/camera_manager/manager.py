"""ROS node for discovering and controlling a local webcam publisher."""

import fcntl
from glob import glob
import os
from pathlib import Path
import struct
from typing import Optional

from camera_manager_interfaces.srv import ListCameras, SelectCamera
import cv2
from cv_bridge import CvBridge
import rclpy
from rclpy.node import Node
from rclpy.qos import HistoryPolicy, QoSProfile, ReliabilityPolicy
from sensor_msgs.msg import Image
from std_srvs.srv import SetBool


_V4L2_QUERYCAP = (2 << 30) | (104 << 16) | (ord('V') << 8)
_V4L2_CAP_DEVICE_CAPS = 0x80000000
_V4L2_CAP_VIDEO_CAPTURE = 0x00000001
_V4L2_CAP_VIDEO_CAPTURE_MPLANE = 0x00001000


def _is_capture_device(device_path: str) -> bool:
    """Check V4L2 capabilities without opening a potentially blocking stream."""
    name_path = Path('/sys/class/video4linux') / Path(device_path).name / 'name'
    try:
        device_name = name_path.read_text(encoding='utf-8').strip()
    except OSError:
        device_name = ''
    # These are Raspberry Pi ISP pipeline endpoints, not standalone cameras.
    if device_name.startswith('pispbe-'):
        return False

    try:
        fd = os.open(device_path, os.O_RDONLY | os.O_NONBLOCK)
    except OSError:
        return False

    capabilities_buffer = bytearray(104)
    try:
        fcntl.ioctl(fd, _V4L2_QUERYCAP, capabilities_buffer, True)
    except OSError:
        return False
    finally:
        os.close(fd)

    capabilities = struct.unpack_from('=I', capabilities_buffer, 84)[0]
    device_caps = struct.unpack_from('=I', capabilities_buffer, 88)[0]
    if capabilities & _V4L2_CAP_DEVICE_CAPS:
        capabilities = device_caps
    return bool(
        capabilities
        & (_V4L2_CAP_VIDEO_CAPTURE | _V4L2_CAP_VIDEO_CAPTURE_MPLANE)
    )


class CameraManager(Node):
    """Publish webcam images and expose camera controls as ROS services."""

    def __init__(self) -> None:
        super().__init__('camera_manager')

        self._camera_index = 0
        self._capture: Optional[cv2.VideoCapture] = None
        self._read_failure_reported = False
        self._bridge = CvBridge()

        video_qos = QoSProfile(
            history=HistoryPolicy.KEEP_LAST,
            depth=1,
            reliability=ReliabilityPolicy.BEST_EFFORT,
        )
        self._publisher = self.create_publisher(Image, 'usb_webcam', video_qos)
        self._timer = self.create_timer(1.0 / 24.0, self._publish_frame)

        self.create_service(ListCameras, '~/list_cameras', self._list_cameras)
        self.create_service(SelectCamera, '~/select_camera', self._select_camera)
        self.create_service(SetBool, '~/set_streaming', self._set_streaming)

        self.get_logger().info(
            'Camera manager ready. Streaming is stopped; use set_streaming to start.'
        )

    @staticmethod
    def _camera_name(index: int, device_path: str) -> str:
        name_path = Path('/sys/class/video4linux') / f'video{index}' / 'name'
        try:
            return name_path.read_text(encoding='utf-8').strip()
        except OSError:
            return device_path

    def _list_cameras(self, _request: ListCameras.Request,
                      response: ListCameras.Response) -> ListCameras.Response:
        """Return usable V4L2 devices visible on the machine running this node."""
        devices = sorted(
            glob('/dev/video[0-9]*'),
            key=lambda path: int(Path(path).name.removeprefix('video')),
        )
        for device_path in devices:
            index = int(Path(device_path).name.removeprefix('video'))
            if not _is_capture_device(device_path):
                continue

            response.indices.append(index)
            response.paths.append(device_path)
            response.names.append(self._camera_name(index, device_path))
        return response

    @staticmethod
    def _open_camera(index: int) -> Optional[cv2.VideoCapture]:
        if not _is_capture_device(f'/dev/video{index}'):
            return None
        capture = cv2.VideoCapture(index, cv2.CAP_V4L2)
        if capture.isOpened():
            return capture
        capture.release()
        return None

    def _select_camera(self, request: SelectCamera.Request,
                       response: SelectCamera.Response) -> SelectCamera.Response:
        if request.index < 0:
            response.success = False
            response.message = 'Camera index must be zero or greater.'
            return response

        if self._capture is not None and request.index == self._camera_index:
            response.success = True
            response.message = f'Camera {request.index} is already selected.'
            return response

        new_capture = self._open_camera(request.index)
        if new_capture is None:
            response.success = False
            response.message = f'Could not open camera {request.index}.'
            return response

        old_capture = self._capture
        if old_capture is None:
            new_capture.release()
            self._camera_index = request.index
            response.success = True
            response.message = f'Selected camera {request.index}.'
            return response

        self._capture = new_capture
        self._camera_index = request.index
        self._read_failure_reported = False
        old_capture.release()

        response.success = True
        response.message = f'Selected camera {request.index}; streaming is active.'
        return response

    def _set_streaming(self, request: SetBool.Request,
                       response: SetBool.Response) -> SetBool.Response:
        if request.data:
            if self._capture is not None and self._capture.isOpened():
                response.success = True
                response.message = 'Streaming is already active.'
                return response

            capture = self._open_camera(self._camera_index)
            if capture is None:
                response.success = False
                response.message = f'Could not open camera {self._camera_index}.'
                return response

            self._capture = capture
            self._read_failure_reported = False
            response.success = True
            response.message = f'Started streaming from camera {self._camera_index}.'
            return response

        self._release_camera()
        response.success = True
        response.message = 'Streaming stopped.'
        return response

    def _publish_frame(self) -> None:
        if self._capture is None:
            return

        success, frame = self._capture.read()
        if not success:
            if not self._read_failure_reported:
                self.get_logger().warning(
                    f'Failed to read a frame from camera {self._camera_index}.'
                )
                self._read_failure_reported = True
            return

        self._read_failure_reported = False
        message = self._bridge.cv2_to_imgmsg(frame, encoding='bgr8')
        message.header.stamp = self.get_clock().now().to_msg()
        message.header.frame_id = f'camera_{self._camera_index}'
        self._publisher.publish(message)

    def _release_camera(self) -> None:
        if self._capture is not None:
            self._capture.release()
            self._capture = None

    def destroy_node(self) -> bool:
        self._release_camera()
        return super().destroy_node()


def main(args=None) -> None:
    rclpy.init(args=args)
    node = CameraManager()
    try:
        rclpy.spin(node)
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
