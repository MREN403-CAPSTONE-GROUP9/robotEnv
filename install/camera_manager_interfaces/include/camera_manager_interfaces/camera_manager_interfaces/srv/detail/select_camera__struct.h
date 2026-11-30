// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from camera_manager_interfaces:srv/SelectCamera.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "camera_manager_interfaces/srv/select_camera.h"


#ifndef CAMERA_MANAGER_INTERFACES__SRV__DETAIL__SELECT_CAMERA__STRUCT_H_
#define CAMERA_MANAGER_INTERFACES__SRV__DETAIL__SELECT_CAMERA__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/SelectCamera in the package camera_manager_interfaces.
typedef struct camera_manager_interfaces__srv__SelectCamera_Request
{
  int32_t index;
} camera_manager_interfaces__srv__SelectCamera_Request;

// Struct for a sequence of camera_manager_interfaces__srv__SelectCamera_Request.
typedef struct camera_manager_interfaces__srv__SelectCamera_Request__Sequence
{
  camera_manager_interfaces__srv__SelectCamera_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} camera_manager_interfaces__srv__SelectCamera_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SelectCamera in the package camera_manager_interfaces.
typedef struct camera_manager_interfaces__srv__SelectCamera_Response
{
  bool success;
  rosidl_runtime_c__String message;
} camera_manager_interfaces__srv__SelectCamera_Response;

// Struct for a sequence of camera_manager_interfaces__srv__SelectCamera_Response.
typedef struct camera_manager_interfaces__srv__SelectCamera_Response__Sequence
{
  camera_manager_interfaces__srv__SelectCamera_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} camera_manager_interfaces__srv__SelectCamera_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  camera_manager_interfaces__srv__SelectCamera_Event__request__MAX_SIZE = 1
};
// response
enum
{
  camera_manager_interfaces__srv__SelectCamera_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/SelectCamera in the package camera_manager_interfaces.
typedef struct camera_manager_interfaces__srv__SelectCamera_Event
{
  service_msgs__msg__ServiceEventInfo info;
  camera_manager_interfaces__srv__SelectCamera_Request__Sequence request;
  camera_manager_interfaces__srv__SelectCamera_Response__Sequence response;
} camera_manager_interfaces__srv__SelectCamera_Event;

// Struct for a sequence of camera_manager_interfaces__srv__SelectCamera_Event.
typedef struct camera_manager_interfaces__srv__SelectCamera_Event__Sequence
{
  camera_manager_interfaces__srv__SelectCamera_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} camera_manager_interfaces__srv__SelectCamera_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAMERA_MANAGER_INTERFACES__SRV__DETAIL__SELECT_CAMERA__STRUCT_H_
