"""Tests for V4L2 camera capability detection."""

import struct
import unittest
from unittest.mock import patch

from camera_manager.manager import (
    _is_capture_device,
    _V4L2_CAP_DEVICE_CAPS,
    _V4L2_CAP_VIDEO_CAPTURE,
    _V4L2_CAP_VIDEO_CAPTURE_MPLANE,
)


class TestCameraDiscovery(unittest.TestCase):
    """Test V4L2 camera capability detection without camera hardware."""

    def test_v4l2_capabilities_are_classified(self) -> None:
        """Accept capture devices and reject V4L2 devices without capture support."""
        cases = (
            (_V4L2_CAP_VIDEO_CAPTURE, True),
            (_V4L2_CAP_VIDEO_CAPTURE_MPLANE, True),
            (0, False),
        )
        for capabilities, expected in cases:
            with self.subTest(capabilities=capabilities):
                def populate_capabilities(
                    _fd: int, _request: int, buffer: bytearray, _mutate: bool
                ) -> None:
                    struct.pack_into('=I', buffer, 84, _V4L2_CAP_DEVICE_CAPS)
                    struct.pack_into('=I', buffer, 88, capabilities)

                with (
                    patch(
                        'camera_manager.manager.Path.read_text',
                        return_value='USB camera',
                    ),
                    patch('camera_manager.manager.os.open', return_value=7),
                    patch('camera_manager.manager.os.close') as close,
                    patch(
                        'camera_manager.manager.fcntl.ioctl',
                        side_effect=populate_capabilities,
                    ),
                ):
                    self.assertIs(_is_capture_device('/dev/video0'), expected)
                    close.assert_called_once_with(7)

    def test_raspberry_pi_isp_endpoint_is_not_a_camera(self) -> None:
        """Skip Raspberry Pi ISP pipeline nodes before opening the device."""
        with (
            patch(
                'camera_manager.manager.Path.read_text',
                return_value='pispbe-output0',
            ),
            patch('camera_manager.manager.os.open') as open_device,
        ):
            self.assertFalse(_is_capture_device('/dev/video23'))
            open_device.assert_not_called()
