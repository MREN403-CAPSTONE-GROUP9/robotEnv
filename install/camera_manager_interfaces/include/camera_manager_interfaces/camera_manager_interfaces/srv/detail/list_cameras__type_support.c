// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from camera_manager_interfaces:srv/ListCameras.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "camera_manager_interfaces/srv/detail/list_cameras__rosidl_typesupport_introspection_c.h"
#include "camera_manager_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "camera_manager_interfaces/srv/detail/list_cameras__functions.h"
#include "camera_manager_interfaces/srv/detail/list_cameras__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void camera_manager_interfaces__srv__ListCameras_Request__rosidl_typesupport_introspection_c__ListCameras_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  camera_manager_interfaces__srv__ListCameras_Request__init(message_memory);
}

void camera_manager_interfaces__srv__ListCameras_Request__rosidl_typesupport_introspection_c__ListCameras_Request_fini_function(void * message_memory)
{
  camera_manager_interfaces__srv__ListCameras_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember camera_manager_interfaces__srv__ListCameras_Request__rosidl_typesupport_introspection_c__ListCameras_Request_message_member_array[1] = {
  {
    "structure_needs_at_least_one_member",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(camera_manager_interfaces__srv__ListCameras_Request, structure_needs_at_least_one_member),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers camera_manager_interfaces__srv__ListCameras_Request__rosidl_typesupport_introspection_c__ListCameras_Request_message_members = {
  "camera_manager_interfaces__srv",  // message namespace
  "ListCameras_Request",  // message name
  1,  // number of fields
  sizeof(camera_manager_interfaces__srv__ListCameras_Request),
  false,  // has_any_key_member_
  camera_manager_interfaces__srv__ListCameras_Request__rosidl_typesupport_introspection_c__ListCameras_Request_message_member_array,  // message members
  camera_manager_interfaces__srv__ListCameras_Request__rosidl_typesupport_introspection_c__ListCameras_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  camera_manager_interfaces__srv__ListCameras_Request__rosidl_typesupport_introspection_c__ListCameras_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t camera_manager_interfaces__srv__ListCameras_Request__rosidl_typesupport_introspection_c__ListCameras_Request_message_type_support_handle = {
  0,
  &camera_manager_interfaces__srv__ListCameras_Request__rosidl_typesupport_introspection_c__ListCameras_Request_message_members,
  get_message_typesupport_handle_function,
  &camera_manager_interfaces__srv__ListCameras_Request__get_type_hash,
  &camera_manager_interfaces__srv__ListCameras_Request__get_type_description,
  &camera_manager_interfaces__srv__ListCameras_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_camera_manager_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, camera_manager_interfaces, srv, ListCameras_Request)() {
  if (!camera_manager_interfaces__srv__ListCameras_Request__rosidl_typesupport_introspection_c__ListCameras_Request_message_type_support_handle.typesupport_identifier) {
    camera_manager_interfaces__srv__ListCameras_Request__rosidl_typesupport_introspection_c__ListCameras_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &camera_manager_interfaces__srv__ListCameras_Request__rosidl_typesupport_introspection_c__ListCameras_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "camera_manager_interfaces/srv/detail/list_cameras__rosidl_typesupport_introspection_c.h"
// already included above
// #include "camera_manager_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "camera_manager_interfaces/srv/detail/list_cameras__functions.h"
// already included above
// #include "camera_manager_interfaces/srv/detail/list_cameras__struct.h"


// Include directives for member types
// Member `indices`
#include "rosidl_runtime_c/primitives_sequence_functions.h"
// Member `paths`
// Member `names`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__ListCameras_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  camera_manager_interfaces__srv__ListCameras_Response__init(message_memory);
}

void camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__ListCameras_Response_fini_function(void * message_memory)
{
  camera_manager_interfaces__srv__ListCameras_Response__fini(message_memory);
}

size_t camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__size_function__ListCameras_Response__indices(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_const_function__ListCameras_Response__indices(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_function__ListCameras_Response__indices(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__fetch_function__ListCameras_Response__indices(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_const_function__ListCameras_Response__indices(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__assign_function__ListCameras_Response__indices(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_function__ListCameras_Response__indices(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__resize_function__ListCameras_Response__indices(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__size_function__ListCameras_Response__paths(
  const void * untyped_member)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return member->size;
}

const void * camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_const_function__ListCameras_Response__paths(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void * camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_function__ListCameras_Response__paths(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__fetch_function__ListCameras_Response__paths(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const rosidl_runtime_c__String * item =
    ((const rosidl_runtime_c__String *)
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_const_function__ListCameras_Response__paths(untyped_member, index));
  rosidl_runtime_c__String * value =
    (rosidl_runtime_c__String *)(untyped_value);
  *value = *item;
}

void camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__assign_function__ListCameras_Response__paths(
  void * untyped_member, size_t index, const void * untyped_value)
{
  rosidl_runtime_c__String * item =
    ((rosidl_runtime_c__String *)
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_function__ListCameras_Response__paths(untyped_member, index));
  const rosidl_runtime_c__String * value =
    (const rosidl_runtime_c__String *)(untyped_value);
  *item = *value;
}

bool camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__resize_function__ListCameras_Response__paths(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  rosidl_runtime_c__String__Sequence__fini(member);
  return rosidl_runtime_c__String__Sequence__init(member, size);
}

size_t camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__size_function__ListCameras_Response__names(
  const void * untyped_member)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return member->size;
}

const void * camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_const_function__ListCameras_Response__names(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void * camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_function__ListCameras_Response__names(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__fetch_function__ListCameras_Response__names(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const rosidl_runtime_c__String * item =
    ((const rosidl_runtime_c__String *)
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_const_function__ListCameras_Response__names(untyped_member, index));
  rosidl_runtime_c__String * value =
    (rosidl_runtime_c__String *)(untyped_value);
  *value = *item;
}

void camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__assign_function__ListCameras_Response__names(
  void * untyped_member, size_t index, const void * untyped_value)
{
  rosidl_runtime_c__String * item =
    ((rosidl_runtime_c__String *)
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_function__ListCameras_Response__names(untyped_member, index));
  const rosidl_runtime_c__String * value =
    (const rosidl_runtime_c__String *)(untyped_value);
  *item = *value;
}

bool camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__resize_function__ListCameras_Response__names(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  rosidl_runtime_c__String__Sequence__fini(member);
  return rosidl_runtime_c__String__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__ListCameras_Response_message_member_array[3] = {
  {
    "indices",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(camera_manager_interfaces__srv__ListCameras_Response, indices),  // bytes offset in struct
    NULL,  // default value
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__size_function__ListCameras_Response__indices,  // size() function pointer
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_const_function__ListCameras_Response__indices,  // get_const(index) function pointer
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_function__ListCameras_Response__indices,  // get(index) function pointer
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__fetch_function__ListCameras_Response__indices,  // fetch(index, &value) function pointer
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__assign_function__ListCameras_Response__indices,  // assign(index, value) function pointer
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__resize_function__ListCameras_Response__indices,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "paths",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(camera_manager_interfaces__srv__ListCameras_Response, paths),  // bytes offset in struct
    NULL,  // default value
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__size_function__ListCameras_Response__paths,  // size() function pointer
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_const_function__ListCameras_Response__paths,  // get_const(index) function pointer
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_function__ListCameras_Response__paths,  // get(index) function pointer
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__fetch_function__ListCameras_Response__paths,  // fetch(index, &value) function pointer
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__assign_function__ListCameras_Response__paths,  // assign(index, value) function pointer
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__resize_function__ListCameras_Response__paths,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "names",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(camera_manager_interfaces__srv__ListCameras_Response, names),  // bytes offset in struct
    NULL,  // default value
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__size_function__ListCameras_Response__names,  // size() function pointer
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_const_function__ListCameras_Response__names,  // get_const(index) function pointer
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__get_function__ListCameras_Response__names,  // get(index) function pointer
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__fetch_function__ListCameras_Response__names,  // fetch(index, &value) function pointer
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__assign_function__ListCameras_Response__names,  // assign(index, value) function pointer
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__resize_function__ListCameras_Response__names,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__ListCameras_Response_message_members = {
  "camera_manager_interfaces__srv",  // message namespace
  "ListCameras_Response",  // message name
  3,  // number of fields
  sizeof(camera_manager_interfaces__srv__ListCameras_Response),
  false,  // has_any_key_member_
  camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__ListCameras_Response_message_member_array,  // message members
  camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__ListCameras_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__ListCameras_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__ListCameras_Response_message_type_support_handle = {
  0,
  &camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__ListCameras_Response_message_members,
  get_message_typesupport_handle_function,
  &camera_manager_interfaces__srv__ListCameras_Response__get_type_hash,
  &camera_manager_interfaces__srv__ListCameras_Response__get_type_description,
  &camera_manager_interfaces__srv__ListCameras_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_camera_manager_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, camera_manager_interfaces, srv, ListCameras_Response)() {
  if (!camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__ListCameras_Response_message_type_support_handle.typesupport_identifier) {
    camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__ListCameras_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__ListCameras_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "camera_manager_interfaces/srv/detail/list_cameras__rosidl_typesupport_introspection_c.h"
// already included above
// #include "camera_manager_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "camera_manager_interfaces/srv/detail/list_cameras__functions.h"
// already included above
// #include "camera_manager_interfaces/srv/detail/list_cameras__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "camera_manager_interfaces/srv/list_cameras.h"
// Member `request`
// Member `response`
// already included above
// #include "camera_manager_interfaces/srv/detail/list_cameras__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  camera_manager_interfaces__srv__ListCameras_Event__init(message_memory);
}

void camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_fini_function(void * message_memory)
{
  camera_manager_interfaces__srv__ListCameras_Event__fini(message_memory);
}

size_t camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__size_function__ListCameras_Event__request(
  const void * untyped_member)
{
  const camera_manager_interfaces__srv__ListCameras_Request__Sequence * member =
    (const camera_manager_interfaces__srv__ListCameras_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__get_const_function__ListCameras_Event__request(
  const void * untyped_member, size_t index)
{
  const camera_manager_interfaces__srv__ListCameras_Request__Sequence * member =
    (const camera_manager_interfaces__srv__ListCameras_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__get_function__ListCameras_Event__request(
  void * untyped_member, size_t index)
{
  camera_manager_interfaces__srv__ListCameras_Request__Sequence * member =
    (camera_manager_interfaces__srv__ListCameras_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__fetch_function__ListCameras_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const camera_manager_interfaces__srv__ListCameras_Request * item =
    ((const camera_manager_interfaces__srv__ListCameras_Request *)
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__get_const_function__ListCameras_Event__request(untyped_member, index));
  camera_manager_interfaces__srv__ListCameras_Request * value =
    (camera_manager_interfaces__srv__ListCameras_Request *)(untyped_value);
  *value = *item;
}

void camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__assign_function__ListCameras_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  camera_manager_interfaces__srv__ListCameras_Request * item =
    ((camera_manager_interfaces__srv__ListCameras_Request *)
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__get_function__ListCameras_Event__request(untyped_member, index));
  const camera_manager_interfaces__srv__ListCameras_Request * value =
    (const camera_manager_interfaces__srv__ListCameras_Request *)(untyped_value);
  *item = *value;
}

bool camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__resize_function__ListCameras_Event__request(
  void * untyped_member, size_t size)
{
  camera_manager_interfaces__srv__ListCameras_Request__Sequence * member =
    (camera_manager_interfaces__srv__ListCameras_Request__Sequence *)(untyped_member);
  camera_manager_interfaces__srv__ListCameras_Request__Sequence__fini(member);
  return camera_manager_interfaces__srv__ListCameras_Request__Sequence__init(member, size);
}

size_t camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__size_function__ListCameras_Event__response(
  const void * untyped_member)
{
  const camera_manager_interfaces__srv__ListCameras_Response__Sequence * member =
    (const camera_manager_interfaces__srv__ListCameras_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__get_const_function__ListCameras_Event__response(
  const void * untyped_member, size_t index)
{
  const camera_manager_interfaces__srv__ListCameras_Response__Sequence * member =
    (const camera_manager_interfaces__srv__ListCameras_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__get_function__ListCameras_Event__response(
  void * untyped_member, size_t index)
{
  camera_manager_interfaces__srv__ListCameras_Response__Sequence * member =
    (camera_manager_interfaces__srv__ListCameras_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__fetch_function__ListCameras_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const camera_manager_interfaces__srv__ListCameras_Response * item =
    ((const camera_manager_interfaces__srv__ListCameras_Response *)
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__get_const_function__ListCameras_Event__response(untyped_member, index));
  camera_manager_interfaces__srv__ListCameras_Response * value =
    (camera_manager_interfaces__srv__ListCameras_Response *)(untyped_value);
  *value = *item;
}

void camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__assign_function__ListCameras_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  camera_manager_interfaces__srv__ListCameras_Response * item =
    ((camera_manager_interfaces__srv__ListCameras_Response *)
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__get_function__ListCameras_Event__response(untyped_member, index));
  const camera_manager_interfaces__srv__ListCameras_Response * value =
    (const camera_manager_interfaces__srv__ListCameras_Response *)(untyped_value);
  *item = *value;
}

bool camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__resize_function__ListCameras_Event__response(
  void * untyped_member, size_t size)
{
  camera_manager_interfaces__srv__ListCameras_Response__Sequence * member =
    (camera_manager_interfaces__srv__ListCameras_Response__Sequence *)(untyped_member);
  camera_manager_interfaces__srv__ListCameras_Response__Sequence__fini(member);
  return camera_manager_interfaces__srv__ListCameras_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(camera_manager_interfaces__srv__ListCameras_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(camera_manager_interfaces__srv__ListCameras_Event, request),  // bytes offset in struct
    NULL,  // default value
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__size_function__ListCameras_Event__request,  // size() function pointer
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__get_const_function__ListCameras_Event__request,  // get_const(index) function pointer
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__get_function__ListCameras_Event__request,  // get(index) function pointer
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__fetch_function__ListCameras_Event__request,  // fetch(index, &value) function pointer
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__assign_function__ListCameras_Event__request,  // assign(index, value) function pointer
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__resize_function__ListCameras_Event__request,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(camera_manager_interfaces__srv__ListCameras_Event, response),  // bytes offset in struct
    NULL,  // default value
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__size_function__ListCameras_Event__response,  // size() function pointer
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__get_const_function__ListCameras_Event__response,  // get_const(index) function pointer
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__get_function__ListCameras_Event__response,  // get(index) function pointer
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__fetch_function__ListCameras_Event__response,  // fetch(index, &value) function pointer
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__assign_function__ListCameras_Event__response,  // assign(index, value) function pointer
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__resize_function__ListCameras_Event__response,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_message_members = {
  "camera_manager_interfaces__srv",  // message namespace
  "ListCameras_Event",  // message name
  3,  // number of fields
  sizeof(camera_manager_interfaces__srv__ListCameras_Event),
  false,  // has_any_key_member_
  camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_message_member_array,  // message members
  camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_message_type_support_handle = {
  0,
  &camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_message_members,
  get_message_typesupport_handle_function,
  &camera_manager_interfaces__srv__ListCameras_Event__get_type_hash,
  &camera_manager_interfaces__srv__ListCameras_Event__get_type_description,
  &camera_manager_interfaces__srv__ListCameras_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_camera_manager_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, camera_manager_interfaces, srv, ListCameras_Event)() {
  camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, camera_manager_interfaces, srv, ListCameras_Request)();
  camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, camera_manager_interfaces, srv, ListCameras_Response)();
  if (!camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_message_type_support_handle.typesupport_identifier) {
    camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "camera_manager_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "camera_manager_interfaces/srv/detail/list_cameras__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers camera_manager_interfaces__srv__detail__list_cameras__rosidl_typesupport_introspection_c__ListCameras_service_members = {
  "camera_manager_interfaces__srv",  // service namespace
  "ListCameras",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // camera_manager_interfaces__srv__detail__list_cameras__rosidl_typesupport_introspection_c__ListCameras_Request_message_type_support_handle,
  NULL,  // response message
  // camera_manager_interfaces__srv__detail__list_cameras__rosidl_typesupport_introspection_c__ListCameras_Response_message_type_support_handle
  NULL  // event_message
  // camera_manager_interfaces__srv__detail__list_cameras__rosidl_typesupport_introspection_c__ListCameras_Response_message_type_support_handle
};


static rosidl_service_type_support_t camera_manager_interfaces__srv__detail__list_cameras__rosidl_typesupport_introspection_c__ListCameras_service_type_support_handle = {
  0,
  &camera_manager_interfaces__srv__detail__list_cameras__rosidl_typesupport_introspection_c__ListCameras_service_members,
  get_service_typesupport_handle_function,
  &camera_manager_interfaces__srv__ListCameras_Request__rosidl_typesupport_introspection_c__ListCameras_Request_message_type_support_handle,
  &camera_manager_interfaces__srv__ListCameras_Response__rosidl_typesupport_introspection_c__ListCameras_Response_message_type_support_handle,
  &camera_manager_interfaces__srv__ListCameras_Event__rosidl_typesupport_introspection_c__ListCameras_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    camera_manager_interfaces,
    srv,
    ListCameras
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    camera_manager_interfaces,
    srv,
    ListCameras
  ),
  &camera_manager_interfaces__srv__ListCameras__get_type_hash,
  &camera_manager_interfaces__srv__ListCameras__get_type_description,
  &camera_manager_interfaces__srv__ListCameras__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, camera_manager_interfaces, srv, ListCameras_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, camera_manager_interfaces, srv, ListCameras_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, camera_manager_interfaces, srv, ListCameras_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_camera_manager_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, camera_manager_interfaces, srv, ListCameras)(void) {
  if (!camera_manager_interfaces__srv__detail__list_cameras__rosidl_typesupport_introspection_c__ListCameras_service_type_support_handle.typesupport_identifier) {
    camera_manager_interfaces__srv__detail__list_cameras__rosidl_typesupport_introspection_c__ListCameras_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)camera_manager_interfaces__srv__detail__list_cameras__rosidl_typesupport_introspection_c__ListCameras_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, camera_manager_interfaces, srv, ListCameras_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, camera_manager_interfaces, srv, ListCameras_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, camera_manager_interfaces, srv, ListCameras_Event)()->data;
  }

  return &camera_manager_interfaces__srv__detail__list_cameras__rosidl_typesupport_introspection_c__ListCameras_service_type_support_handle;
}
