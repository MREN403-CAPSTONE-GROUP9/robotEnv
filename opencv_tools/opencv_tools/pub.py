"""Publish webcam images as ROS 2 messages."""

# ROS 2 client library: initializes the node and runs its event loop.
import rclpy
# Base class that provides ROS 2 node functionality.
from rclpy.node import Node
# ROS 2 message type used to carry images.
from sensor_msgs.msg import Image
# Converts between OpenCV images and ROS 2 Image messages.
from cv_bridge import CvBridge

from rclpy.qos import QoSProfile, ReliabilityPolicy, HistoryPolicy

# OpenCV: reads frames from the webcam.
import cv2

DEBUG = False

class ImagePublisher(Node):
    """Capture frames from a webcam and publish them on a ROS 2 topic."""

    def __init__(self):
        """Set up the ROS 2 publisher, camera, image converter, and timer."""
        # Register this node with ROS 2 under the name "image_publisher".
        super().__init__('image_publisher')
        # Publish Image messages to the "usb_webcam" topic; retain up to 10
        # queued messages while waiting for subscribers to receive them.
        video_qos = QoSProfile(
            history=HistoryPolicy.KEEP_LAST,
            depth=1,
            reliability=ReliabilityPolicy.BEST_EFFORT,
        )
        self.publisher_ = self.create_publisher(Image, 'usb_webcam', video_qos)
        # Run the capture callback every 0.1 seconds (24 times per second).
        timer_period = 1/24  # Seconds between webcam reads.
        # Keep the timer alive on this node and call timer_callback each tick.
        self.timer = self.create_timer(timer_period, self.timer_callback)
        # Open camera device 0, usually the computer's default webcam.
        self.cap = cv2.VideoCapture(0)
        # Bridge used to convert OpenCV frames into ROS 2 Image messages.
        self.br = CvBridge()

    def timer_callback(self):
        """Read one camera frame and publish it when capture succeeds."""
        # ret is True when a frame was read successfully; frame contains the
        # image pixels as an OpenCV array (or is invalid if capture failed).
        ret, frame = self.cap.read()
        # Avoid trying to convert or publish a frame when the camera read fails.
        if ret:
            # Convert OpenCV's BGR color order to a ROS Image message and publish.
            self.publisher_.publish(self.br.cv2_to_imgmsg(frame, encoding='bgr8'))
            # Write a status message to this node's ROS 2 logger.
            if DEBUG:
                self.get_logger().info('Publishing video frame')


def main(args=None):
    """Initialize ROS 2, run the image publisher, and release resources."""
    # Initialize ROS 2; args optionally supplies command-line ROS arguments.
    rclpy.init(args=args)
    # Create the node, which also opens the webcam and starts its timer.
    image_publisher = ImagePublisher()
    try:
        # Process ROS events and timer callbacks until shutdown is requested.
        rclpy.spin(image_publisher)
    finally:
        # Always release the camera, destroy the node, and shut down ROS 2,
        # including when spinning exits because of an error or interruption.
        image_publisher.cap.release()
        image_publisher.destroy_node()
        rclpy.shutdown()


# Only start the node when this file is run directly, not when imported.
if __name__ == '__main__':
    main()