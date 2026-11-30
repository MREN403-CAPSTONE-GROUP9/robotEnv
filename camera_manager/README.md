# Camera manager

This ROS 2 Python package runs on the computer connected to the camera. It
publishes images on `usb_webcam` and exposes ROS services for listing cameras,
selecting a camera, and starting or stopping capture. Camera discovery uses
Linux V4L2 device paths (`/dev/video*`).

Build the workspace and source its install setup, then start the manager:

```bash
colcon build --packages-up-to camera_manager
source install/setup.bash
ros2 run camera_manager camera_manager
```

In another sourced terminal, call the services:

```bash
ros2 service call /camera_manager/list_cameras camera_manager_interfaces/srv/ListCameras "{}"
ros2 service call /camera_manager/select_camera camera_manager_interfaces/srv/SelectCamera "{index: 0}"
ros2 service call /camera_manager/set_streaming std_srvs/srv/SetBool "{data: true}"
ros2 service call /camera_manager/set_streaming std_srvs/srv/SetBool "{data: false}"
```

The list and select services use `camera_manager_interfaces`; the start/stop
service uses the standard `std_srvs/SetBool` interface. A terminal UI or remote
GUI can call these same services through ROS 2.
