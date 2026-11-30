// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from camera_manager_interfaces:srv/ListCameras.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "camera_manager_interfaces/srv/list_cameras.h"


#ifndef CAMERA_MANAGER_INTERFACES__SRV__DETAIL__LIST_CAMERAS__STRUCT_H_
#define CAMERA_MANAGER_INTERFACES__SRV__DETAIL__LIST_CAMERAS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/ListCameras in the package camera_manager_interfaces.
typedef struct camera_manager_interfaces__srv__ListCameras_Request
{
  uint8_t structure_needs_at_least_one_member;
} camera_manager_interfaces__srv__ListCameras_Request;

// Struct for a sequence of camera_manager_interfaces__srv__ListCameras_Request.
typedef struct camera_manager_interfaces__srv__ListCameras_Request__Sequence
{
  camera_manager_interfaces__srv__ListCameras_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} camera_manager_interfaces__srv__ListCameras_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'indices'
#include "rosidl_runtime_c/primitives_sequence.h"
// Member 'paths'
// Member 'names'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/ListCameras in the package camera_manager_interfaces.
typedef struct camera_manager_interfaces__srv__ListCameras_Response
{
  rosidl_runtime_c__int32__Sequence indices;
  rosidl_runtime_c__String__Sequence paths;
  rosidl_runtime_c__String__Sequence names;
} camera_manager_interfaces__srv__ListCameras_Response;

// Struct for a sequence of camera_manager_interfaces__srv__ListCameras_Response.
typedef struct camera_manager_interfaces__srv__ListCameras_Response__Sequence
{
  camera_manager_interfaces__srv__ListCameras_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} camera_manager_interfaces__srv__ListCameras_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  camera_manager_interfaces__srv__ListCameras_Event__request__MAX_SIZE = 1
};
// response
enum
{
  camera_manager_interfaces__srv__ListCameras_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/ListCameras in the package camera_manager_interfaces.
typedef struct camera_manager_interfaces__srv__ListCameras_Event
{
  service_msgs__msg__ServiceEventInfo info;
  camera_manager_interfaces__srv__ListCameras_Request__Sequence request;
  camera_manager_interfaces__srv__ListCameras_Response__Sequence response;
} camera_manager_interfaces__srv__ListCameras_Event;

// Struct for a sequence of camera_manager_interfaces__srv__ListCameras_Event.
typedef struct camera_manager_interfaces__srv__ListCameras_Event__Sequence
{
  camera_manager_interfaces__srv__ListCameras_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} camera_manager_interfaces__srv__ListCameras_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAMERA_MANAGER_INTERFACES__SRV__DETAIL__LIST_CAMERAS__STRUCT_H_
