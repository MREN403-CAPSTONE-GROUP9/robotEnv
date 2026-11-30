// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from camera_manager_interfaces:srv/ListCameras.idl
// generated code does not contain a copyright notice

#include "camera_manager_interfaces/srv/detail/list_cameras__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_camera_manager_interfaces
const rosidl_type_hash_t *
camera_manager_interfaces__srv__ListCameras__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xb4, 0xc3, 0x20, 0x76, 0x7c, 0xea, 0xda, 0x7f,
      0x41, 0xba, 0xd4, 0xfc, 0x4e, 0x21, 0x53, 0x37,
      0x86, 0x63, 0xe7, 0x1a, 0x25, 0x47, 0xc5, 0xf0,
      0x8d, 0xaf, 0xef, 0x2d, 0xd0, 0xef, 0xae, 0x80,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_camera_manager_interfaces
const rosidl_type_hash_t *
camera_manager_interfaces__srv__ListCameras_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xfa, 0x9c, 0x8e, 0xd7, 0xff, 0x72, 0x83, 0x20,
      0x32, 0xfe, 0x28, 0x00, 0x81, 0x2f, 0x68, 0x12,
      0x30, 0x55, 0xcb, 0xe5, 0x60, 0x71, 0x3f, 0xce,
      0xe9, 0xb3, 0x96, 0x33, 0xde, 0x50, 0xbe, 0x7b,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_camera_manager_interfaces
const rosidl_type_hash_t *
camera_manager_interfaces__srv__ListCameras_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x14, 0x9f, 0x87, 0xf1, 0x2d, 0xd1, 0xf3, 0x2c,
      0x34, 0xd8, 0x92, 0x57, 0x96, 0x7b, 0x90, 0xd0,
      0x10, 0x87, 0x99, 0x10, 0x2e, 0x5d, 0x4b, 0xa4,
      0xe5, 0x7e, 0xd0, 0x78, 0x9b, 0xea, 0x1d, 0xe9,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_camera_manager_interfaces
const rosidl_type_hash_t *
camera_manager_interfaces__srv__ListCameras_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xe9, 0x13, 0xfe, 0x86, 0x03, 0x66, 0x20, 0xc0,
      0xd7, 0x7d, 0xea, 0x26, 0x1e, 0xd2, 0xe9, 0x15,
      0x83, 0xdd, 0xa5, 0x3d, 0x6a, 0xc4, 0x7a, 0x71,
      0x15, 0x2d, 0x60, 0x0b, 0x52, 0xca, 0x88, 0x01,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "service_msgs/msg/detail/service_event_info__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
#endif

static char camera_manager_interfaces__srv__ListCameras__TYPE_NAME[] = "camera_manager_interfaces/srv/ListCameras";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char camera_manager_interfaces__srv__ListCameras_Event__TYPE_NAME[] = "camera_manager_interfaces/srv/ListCameras_Event";
static char camera_manager_interfaces__srv__ListCameras_Request__TYPE_NAME[] = "camera_manager_interfaces/srv/ListCameras_Request";
static char camera_manager_interfaces__srv__ListCameras_Response__TYPE_NAME[] = "camera_manager_interfaces/srv/ListCameras_Response";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";

// Define type names, field names, and default values
static char camera_manager_interfaces__srv__ListCameras__FIELD_NAME__request_message[] = "request_message";
static char camera_manager_interfaces__srv__ListCameras__FIELD_NAME__response_message[] = "response_message";
static char camera_manager_interfaces__srv__ListCameras__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field camera_manager_interfaces__srv__ListCameras__FIELDS[] = {
  {
    {camera_manager_interfaces__srv__ListCameras__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {camera_manager_interfaces__srv__ListCameras_Request__TYPE_NAME, 49, 49},
    },
    {NULL, 0, 0},
  },
  {
    {camera_manager_interfaces__srv__ListCameras__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {camera_manager_interfaces__srv__ListCameras_Response__TYPE_NAME, 50, 50},
    },
    {NULL, 0, 0},
  },
  {
    {camera_manager_interfaces__srv__ListCameras__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {camera_manager_interfaces__srv__ListCameras_Event__TYPE_NAME, 47, 47},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription camera_manager_interfaces__srv__ListCameras__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {camera_manager_interfaces__srv__ListCameras_Event__TYPE_NAME, 47, 47},
    {NULL, 0, 0},
  },
  {
    {camera_manager_interfaces__srv__ListCameras_Request__TYPE_NAME, 49, 49},
    {NULL, 0, 0},
  },
  {
    {camera_manager_interfaces__srv__ListCameras_Response__TYPE_NAME, 50, 50},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
camera_manager_interfaces__srv__ListCameras__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {camera_manager_interfaces__srv__ListCameras__TYPE_NAME, 41, 41},
      {camera_manager_interfaces__srv__ListCameras__FIELDS, 3, 3},
    },
    {camera_manager_interfaces__srv__ListCameras__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = camera_manager_interfaces__srv__ListCameras_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = camera_manager_interfaces__srv__ListCameras_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = camera_manager_interfaces__srv__ListCameras_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char camera_manager_interfaces__srv__ListCameras_Request__FIELD_NAME__structure_needs_at_least_one_member[] = "structure_needs_at_least_one_member";

static rosidl_runtime_c__type_description__Field camera_manager_interfaces__srv__ListCameras_Request__FIELDS[] = {
  {
    {camera_manager_interfaces__srv__ListCameras_Request__FIELD_NAME__structure_needs_at_least_one_member, 35, 35},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
camera_manager_interfaces__srv__ListCameras_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {camera_manager_interfaces__srv__ListCameras_Request__TYPE_NAME, 49, 49},
      {camera_manager_interfaces__srv__ListCameras_Request__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char camera_manager_interfaces__srv__ListCameras_Response__FIELD_NAME__indices[] = "indices";
static char camera_manager_interfaces__srv__ListCameras_Response__FIELD_NAME__paths[] = "paths";
static char camera_manager_interfaces__srv__ListCameras_Response__FIELD_NAME__names[] = "names";

static rosidl_runtime_c__type_description__Field camera_manager_interfaces__srv__ListCameras_Response__FIELDS[] = {
  {
    {camera_manager_interfaces__srv__ListCameras_Response__FIELD_NAME__indices, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {camera_manager_interfaces__srv__ListCameras_Response__FIELD_NAME__paths, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {camera_manager_interfaces__srv__ListCameras_Response__FIELD_NAME__names, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
camera_manager_interfaces__srv__ListCameras_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {camera_manager_interfaces__srv__ListCameras_Response__TYPE_NAME, 50, 50},
      {camera_manager_interfaces__srv__ListCameras_Response__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char camera_manager_interfaces__srv__ListCameras_Event__FIELD_NAME__info[] = "info";
static char camera_manager_interfaces__srv__ListCameras_Event__FIELD_NAME__request[] = "request";
static char camera_manager_interfaces__srv__ListCameras_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field camera_manager_interfaces__srv__ListCameras_Event__FIELDS[] = {
  {
    {camera_manager_interfaces__srv__ListCameras_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {camera_manager_interfaces__srv__ListCameras_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {camera_manager_interfaces__srv__ListCameras_Request__TYPE_NAME, 49, 49},
    },
    {NULL, 0, 0},
  },
  {
    {camera_manager_interfaces__srv__ListCameras_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {camera_manager_interfaces__srv__ListCameras_Response__TYPE_NAME, 50, 50},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription camera_manager_interfaces__srv__ListCameras_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {camera_manager_interfaces__srv__ListCameras_Request__TYPE_NAME, 49, 49},
    {NULL, 0, 0},
  },
  {
    {camera_manager_interfaces__srv__ListCameras_Response__TYPE_NAME, 50, 50},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
camera_manager_interfaces__srv__ListCameras_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {camera_manager_interfaces__srv__ListCameras_Event__TYPE_NAME, 47, 47},
      {camera_manager_interfaces__srv__ListCameras_Event__FIELDS, 3, 3},
    },
    {camera_manager_interfaces__srv__ListCameras_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = camera_manager_interfaces__srv__ListCameras_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = camera_manager_interfaces__srv__ListCameras_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "---\n"
  "int32[] indices\n"
  "string[] paths\n"
  "string[] names";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
camera_manager_interfaces__srv__ListCameras__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {camera_manager_interfaces__srv__ListCameras__TYPE_NAME, 41, 41},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 50, 50},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
camera_manager_interfaces__srv__ListCameras_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {camera_manager_interfaces__srv__ListCameras_Request__TYPE_NAME, 49, 49},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
camera_manager_interfaces__srv__ListCameras_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {camera_manager_interfaces__srv__ListCameras_Response__TYPE_NAME, 50, 50},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
camera_manager_interfaces__srv__ListCameras_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {camera_manager_interfaces__srv__ListCameras_Event__TYPE_NAME, 47, 47},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
camera_manager_interfaces__srv__ListCameras__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *camera_manager_interfaces__srv__ListCameras__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *camera_manager_interfaces__srv__ListCameras_Event__get_individual_type_description_source(NULL);
    sources[3] = *camera_manager_interfaces__srv__ListCameras_Request__get_individual_type_description_source(NULL);
    sources[4] = *camera_manager_interfaces__srv__ListCameras_Response__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
camera_manager_interfaces__srv__ListCameras_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *camera_manager_interfaces__srv__ListCameras_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
camera_manager_interfaces__srv__ListCameras_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *camera_manager_interfaces__srv__ListCameras_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
camera_manager_interfaces__srv__ListCameras_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *camera_manager_interfaces__srv__ListCameras_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *camera_manager_interfaces__srv__ListCameras_Request__get_individual_type_description_source(NULL);
    sources[3] = *camera_manager_interfaces__srv__ListCameras_Response__get_individual_type_description_source(NULL);
    sources[4] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
