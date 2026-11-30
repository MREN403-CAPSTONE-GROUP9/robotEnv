// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from camera_manager_interfaces:srv/ListCameras.idl
// generated code does not contain a copyright notice
#include "camera_manager_interfaces/srv/detail/list_cameras__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
camera_manager_interfaces__srv__ListCameras_Request__init(camera_manager_interfaces__srv__ListCameras_Request * msg)
{
  if (!msg) {
    return false;
  }
  // structure_needs_at_least_one_member
  return true;
}

void
camera_manager_interfaces__srv__ListCameras_Request__fini(camera_manager_interfaces__srv__ListCameras_Request * msg)
{
  if (!msg) {
    return;
  }
  // structure_needs_at_least_one_member
}

bool
camera_manager_interfaces__srv__ListCameras_Request__are_equal(const camera_manager_interfaces__srv__ListCameras_Request * lhs, const camera_manager_interfaces__srv__ListCameras_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // structure_needs_at_least_one_member
  if (lhs->structure_needs_at_least_one_member != rhs->structure_needs_at_least_one_member) {
    return false;
  }
  return true;
}

bool
camera_manager_interfaces__srv__ListCameras_Request__copy(
  const camera_manager_interfaces__srv__ListCameras_Request * input,
  camera_manager_interfaces__srv__ListCameras_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // structure_needs_at_least_one_member
  output->structure_needs_at_least_one_member = input->structure_needs_at_least_one_member;
  return true;
}

camera_manager_interfaces__srv__ListCameras_Request *
camera_manager_interfaces__srv__ListCameras_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  camera_manager_interfaces__srv__ListCameras_Request * msg = (camera_manager_interfaces__srv__ListCameras_Request *)allocator.allocate(sizeof(camera_manager_interfaces__srv__ListCameras_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(camera_manager_interfaces__srv__ListCameras_Request));
  bool success = camera_manager_interfaces__srv__ListCameras_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
camera_manager_interfaces__srv__ListCameras_Request__destroy(camera_manager_interfaces__srv__ListCameras_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    camera_manager_interfaces__srv__ListCameras_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
camera_manager_interfaces__srv__ListCameras_Request__Sequence__init(camera_manager_interfaces__srv__ListCameras_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  camera_manager_interfaces__srv__ListCameras_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(camera_manager_interfaces__srv__ListCameras_Request)) {
      return false;
    }
    data = (camera_manager_interfaces__srv__ListCameras_Request *)allocator.zero_allocate(size, sizeof(camera_manager_interfaces__srv__ListCameras_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = camera_manager_interfaces__srv__ListCameras_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        camera_manager_interfaces__srv__ListCameras_Request__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
camera_manager_interfaces__srv__ListCameras_Request__Sequence__fini(camera_manager_interfaces__srv__ListCameras_Request__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      camera_manager_interfaces__srv__ListCameras_Request__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

camera_manager_interfaces__srv__ListCameras_Request__Sequence *
camera_manager_interfaces__srv__ListCameras_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  camera_manager_interfaces__srv__ListCameras_Request__Sequence * array = (camera_manager_interfaces__srv__ListCameras_Request__Sequence *)allocator.allocate(sizeof(camera_manager_interfaces__srv__ListCameras_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = camera_manager_interfaces__srv__ListCameras_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
camera_manager_interfaces__srv__ListCameras_Request__Sequence__destroy(camera_manager_interfaces__srv__ListCameras_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    camera_manager_interfaces__srv__ListCameras_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
camera_manager_interfaces__srv__ListCameras_Request__Sequence__are_equal(const camera_manager_interfaces__srv__ListCameras_Request__Sequence * lhs, const camera_manager_interfaces__srv__ListCameras_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!camera_manager_interfaces__srv__ListCameras_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
camera_manager_interfaces__srv__ListCameras_Request__Sequence__copy(
  const camera_manager_interfaces__srv__ListCameras_Request__Sequence * input,
  camera_manager_interfaces__srv__ListCameras_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(camera_manager_interfaces__srv__ListCameras_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(camera_manager_interfaces__srv__ListCameras_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    camera_manager_interfaces__srv__ListCameras_Request * data =
      (camera_manager_interfaces__srv__ListCameras_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!camera_manager_interfaces__srv__ListCameras_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          camera_manager_interfaces__srv__ListCameras_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!camera_manager_interfaces__srv__ListCameras_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `indices`
#include "rosidl_runtime_c/primitives_sequence_functions.h"
// Member `paths`
// Member `names`
#include "rosidl_runtime_c/string_functions.h"

bool
camera_manager_interfaces__srv__ListCameras_Response__init(camera_manager_interfaces__srv__ListCameras_Response * msg)
{
  if (!msg) {
    return false;
  }
  // indices
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->indices, 0)) {
    camera_manager_interfaces__srv__ListCameras_Response__fini(msg);
    return false;
  }
  // paths
  if (!rosidl_runtime_c__String__Sequence__init(&msg->paths, 0)) {
    camera_manager_interfaces__srv__ListCameras_Response__fini(msg);
    return false;
  }
  // names
  if (!rosidl_runtime_c__String__Sequence__init(&msg->names, 0)) {
    camera_manager_interfaces__srv__ListCameras_Response__fini(msg);
    return false;
  }
  return true;
}

void
camera_manager_interfaces__srv__ListCameras_Response__fini(camera_manager_interfaces__srv__ListCameras_Response * msg)
{
  if (!msg) {
    return;
  }
  // indices
  rosidl_runtime_c__int32__Sequence__fini(&msg->indices);
  // paths
  rosidl_runtime_c__String__Sequence__fini(&msg->paths);
  // names
  rosidl_runtime_c__String__Sequence__fini(&msg->names);
}

bool
camera_manager_interfaces__srv__ListCameras_Response__are_equal(const camera_manager_interfaces__srv__ListCameras_Response * lhs, const camera_manager_interfaces__srv__ListCameras_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // indices
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->indices), &(rhs->indices)))
  {
    return false;
  }
  // paths
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->paths), &(rhs->paths)))
  {
    return false;
  }
  // names
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->names), &(rhs->names)))
  {
    return false;
  }
  return true;
}

bool
camera_manager_interfaces__srv__ListCameras_Response__copy(
  const camera_manager_interfaces__srv__ListCameras_Response * input,
  camera_manager_interfaces__srv__ListCameras_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // indices
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->indices), &(output->indices)))
  {
    return false;
  }
  // paths
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->paths), &(output->paths)))
  {
    return false;
  }
  // names
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->names), &(output->names)))
  {
    return false;
  }
  return true;
}

camera_manager_interfaces__srv__ListCameras_Response *
camera_manager_interfaces__srv__ListCameras_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  camera_manager_interfaces__srv__ListCameras_Response * msg = (camera_manager_interfaces__srv__ListCameras_Response *)allocator.allocate(sizeof(camera_manager_interfaces__srv__ListCameras_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(camera_manager_interfaces__srv__ListCameras_Response));
  bool success = camera_manager_interfaces__srv__ListCameras_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
camera_manager_interfaces__srv__ListCameras_Response__destroy(camera_manager_interfaces__srv__ListCameras_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    camera_manager_interfaces__srv__ListCameras_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
camera_manager_interfaces__srv__ListCameras_Response__Sequence__init(camera_manager_interfaces__srv__ListCameras_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  camera_manager_interfaces__srv__ListCameras_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(camera_manager_interfaces__srv__ListCameras_Response)) {
      return false;
    }
    data = (camera_manager_interfaces__srv__ListCameras_Response *)allocator.zero_allocate(size, sizeof(camera_manager_interfaces__srv__ListCameras_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = camera_manager_interfaces__srv__ListCameras_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        camera_manager_interfaces__srv__ListCameras_Response__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
camera_manager_interfaces__srv__ListCameras_Response__Sequence__fini(camera_manager_interfaces__srv__ListCameras_Response__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      camera_manager_interfaces__srv__ListCameras_Response__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

camera_manager_interfaces__srv__ListCameras_Response__Sequence *
camera_manager_interfaces__srv__ListCameras_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  camera_manager_interfaces__srv__ListCameras_Response__Sequence * array = (camera_manager_interfaces__srv__ListCameras_Response__Sequence *)allocator.allocate(sizeof(camera_manager_interfaces__srv__ListCameras_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = camera_manager_interfaces__srv__ListCameras_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
camera_manager_interfaces__srv__ListCameras_Response__Sequence__destroy(camera_manager_interfaces__srv__ListCameras_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    camera_manager_interfaces__srv__ListCameras_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
camera_manager_interfaces__srv__ListCameras_Response__Sequence__are_equal(const camera_manager_interfaces__srv__ListCameras_Response__Sequence * lhs, const camera_manager_interfaces__srv__ListCameras_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!camera_manager_interfaces__srv__ListCameras_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
camera_manager_interfaces__srv__ListCameras_Response__Sequence__copy(
  const camera_manager_interfaces__srv__ListCameras_Response__Sequence * input,
  camera_manager_interfaces__srv__ListCameras_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(camera_manager_interfaces__srv__ListCameras_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(camera_manager_interfaces__srv__ListCameras_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    camera_manager_interfaces__srv__ListCameras_Response * data =
      (camera_manager_interfaces__srv__ListCameras_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!camera_manager_interfaces__srv__ListCameras_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          camera_manager_interfaces__srv__ListCameras_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!camera_manager_interfaces__srv__ListCameras_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "camera_manager_interfaces/srv/detail/list_cameras__functions.h"

bool
camera_manager_interfaces__srv__ListCameras_Event__init(camera_manager_interfaces__srv__ListCameras_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    camera_manager_interfaces__srv__ListCameras_Event__fini(msg);
    return false;
  }
  // request
  if (!camera_manager_interfaces__srv__ListCameras_Request__Sequence__init(&msg->request, 0)) {
    camera_manager_interfaces__srv__ListCameras_Event__fini(msg);
    return false;
  }
  // response
  if (!camera_manager_interfaces__srv__ListCameras_Response__Sequence__init(&msg->response, 0)) {
    camera_manager_interfaces__srv__ListCameras_Event__fini(msg);
    return false;
  }
  return true;
}

void
camera_manager_interfaces__srv__ListCameras_Event__fini(camera_manager_interfaces__srv__ListCameras_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  camera_manager_interfaces__srv__ListCameras_Request__Sequence__fini(&msg->request);
  // response
  camera_manager_interfaces__srv__ListCameras_Response__Sequence__fini(&msg->response);
}

bool
camera_manager_interfaces__srv__ListCameras_Event__are_equal(const camera_manager_interfaces__srv__ListCameras_Event * lhs, const camera_manager_interfaces__srv__ListCameras_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!camera_manager_interfaces__srv__ListCameras_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!camera_manager_interfaces__srv__ListCameras_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
camera_manager_interfaces__srv__ListCameras_Event__copy(
  const camera_manager_interfaces__srv__ListCameras_Event * input,
  camera_manager_interfaces__srv__ListCameras_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!camera_manager_interfaces__srv__ListCameras_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!camera_manager_interfaces__srv__ListCameras_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

camera_manager_interfaces__srv__ListCameras_Event *
camera_manager_interfaces__srv__ListCameras_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  camera_manager_interfaces__srv__ListCameras_Event * msg = (camera_manager_interfaces__srv__ListCameras_Event *)allocator.allocate(sizeof(camera_manager_interfaces__srv__ListCameras_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(camera_manager_interfaces__srv__ListCameras_Event));
  bool success = camera_manager_interfaces__srv__ListCameras_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
camera_manager_interfaces__srv__ListCameras_Event__destroy(camera_manager_interfaces__srv__ListCameras_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    camera_manager_interfaces__srv__ListCameras_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
camera_manager_interfaces__srv__ListCameras_Event__Sequence__init(camera_manager_interfaces__srv__ListCameras_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  camera_manager_interfaces__srv__ListCameras_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(camera_manager_interfaces__srv__ListCameras_Event)) {
      return false;
    }
    data = (camera_manager_interfaces__srv__ListCameras_Event *)allocator.zero_allocate(size, sizeof(camera_manager_interfaces__srv__ListCameras_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = camera_manager_interfaces__srv__ListCameras_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        camera_manager_interfaces__srv__ListCameras_Event__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
camera_manager_interfaces__srv__ListCameras_Event__Sequence__fini(camera_manager_interfaces__srv__ListCameras_Event__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      camera_manager_interfaces__srv__ListCameras_Event__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

camera_manager_interfaces__srv__ListCameras_Event__Sequence *
camera_manager_interfaces__srv__ListCameras_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  camera_manager_interfaces__srv__ListCameras_Event__Sequence * array = (camera_manager_interfaces__srv__ListCameras_Event__Sequence *)allocator.allocate(sizeof(camera_manager_interfaces__srv__ListCameras_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = camera_manager_interfaces__srv__ListCameras_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
camera_manager_interfaces__srv__ListCameras_Event__Sequence__destroy(camera_manager_interfaces__srv__ListCameras_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    camera_manager_interfaces__srv__ListCameras_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
camera_manager_interfaces__srv__ListCameras_Event__Sequence__are_equal(const camera_manager_interfaces__srv__ListCameras_Event__Sequence * lhs, const camera_manager_interfaces__srv__ListCameras_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!camera_manager_interfaces__srv__ListCameras_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
camera_manager_interfaces__srv__ListCameras_Event__Sequence__copy(
  const camera_manager_interfaces__srv__ListCameras_Event__Sequence * input,
  camera_manager_interfaces__srv__ListCameras_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(camera_manager_interfaces__srv__ListCameras_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(camera_manager_interfaces__srv__ListCameras_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    camera_manager_interfaces__srv__ListCameras_Event * data =
      (camera_manager_interfaces__srv__ListCameras_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!camera_manager_interfaces__srv__ListCameras_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          camera_manager_interfaces__srv__ListCameras_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!camera_manager_interfaces__srv__ListCameras_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
