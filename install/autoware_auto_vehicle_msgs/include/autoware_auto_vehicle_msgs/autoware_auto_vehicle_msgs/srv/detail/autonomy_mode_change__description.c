// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_auto_vehicle_msgs:srv/AutonomyModeChange.idl
// generated code does not contain a copyright notice

#include "autoware_auto_vehicle_msgs/srv/detail/autonomy_mode_change__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_vehicle_msgs
const rosidl_type_hash_t *
autoware_auto_vehicle_msgs__srv__AutonomyModeChange__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf5, 0x69, 0x60, 0x58, 0x31, 0xdf, 0xc7, 0x99,
      0xf7, 0x3c, 0x49, 0x4e, 0x69, 0x47, 0x76, 0x40,
      0x87, 0xf9, 0x3b, 0xb1, 0x2e, 0xfe, 0x2d, 0x5f,
      0xa6, 0x5a, 0x30, 0x84, 0xfd, 0x25, 0x33, 0xf4,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_vehicle_msgs
const rosidl_type_hash_t *
autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf7, 0x0c, 0x5d, 0x12, 0x5b, 0xa0, 0xa1, 0x35,
      0x4a, 0x14, 0xc1, 0x06, 0x81, 0x8b, 0x10, 0xd0,
      0x15, 0x6e, 0x95, 0x8d, 0xcc, 0x01, 0xc8, 0xf6,
      0xb7, 0x6f, 0x80, 0x3f, 0x98, 0x2d, 0xdb, 0x4b,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_vehicle_msgs
const rosidl_type_hash_t *
autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xc4, 0xba, 0x3c, 0xb1, 0xb5, 0xa8, 0x97, 0xf5,
      0x98, 0x73, 0x22, 0x08, 0x37, 0x86, 0xe1, 0x0a,
      0x95, 0x52, 0x32, 0x8a, 0xe3, 0x9f, 0x17, 0xd7,
      0x0b, 0xb6, 0x29, 0x43, 0x85, 0xb7, 0xe4, 0x33,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_vehicle_msgs
const rosidl_type_hash_t *
autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xa6, 0x2e, 0xd9, 0xdd, 0xca, 0x31, 0xf2, 0x6f,
      0x60, 0x08, 0xee, 0x8b, 0xbb, 0x87, 0xe6, 0x64,
      0x36, 0x99, 0x19, 0xb1, 0x0b, 0x68, 0xd8, 0x04,
      0x73, 0xa1, 0x76, 0xbc, 0x4d, 0x8e, 0x66, 0xa6,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "service_msgs/msg/detail/service_event_info__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "std_msgs/msg/detail/empty__functions.h"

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
static const rosidl_type_hash_t std_msgs__msg__Empty__EXPECTED_HASH = {1, {
    0x20, 0xb6, 0x25, 0x25, 0x6f, 0x32, 0xd5, 0xdb,
    0xc0, 0xd0, 0x4f, 0xee, 0x44, 0xf4, 0x3c, 0x41,
    0xe5, 0x1c, 0x70, 0xd3, 0x50, 0x2f, 0x84, 0xb4,
    0xa0, 0x8e, 0x7a, 0x9c, 0x26, 0xa9, 0x63, 0x12,
  }};
#endif

static char autoware_auto_vehicle_msgs__srv__AutonomyModeChange__TYPE_NAME[] = "autoware_auto_vehicle_msgs/srv/AutonomyModeChange";
static char autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__TYPE_NAME[] = "autoware_auto_vehicle_msgs/srv/AutonomyModeChange_Event";
static char autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__TYPE_NAME[] = "autoware_auto_vehicle_msgs/srv/AutonomyModeChange_Request";
static char autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__TYPE_NAME[] = "autoware_auto_vehicle_msgs/srv/AutonomyModeChange_Response";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";
static char std_msgs__msg__Empty__TYPE_NAME[] = "std_msgs/msg/Empty";

// Define type names, field names, and default values
static char autoware_auto_vehicle_msgs__srv__AutonomyModeChange__FIELD_NAME__request_message[] = "request_message";
static char autoware_auto_vehicle_msgs__srv__AutonomyModeChange__FIELD_NAME__response_message[] = "response_message";
static char autoware_auto_vehicle_msgs__srv__AutonomyModeChange__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field autoware_auto_vehicle_msgs__srv__AutonomyModeChange__FIELDS[] = {
  {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__TYPE_NAME, 57, 57},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__TYPE_NAME, 58, 58},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__TYPE_NAME, 55, 55},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_auto_vehicle_msgs__srv__AutonomyModeChange__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__TYPE_NAME, 55, 55},
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__TYPE_NAME, 57, 57},
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__TYPE_NAME, 58, 58},
    {NULL, 0, 0},
  },
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Empty__TYPE_NAME, 18, 18},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_auto_vehicle_msgs__srv__AutonomyModeChange__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_vehicle_msgs__srv__AutonomyModeChange__TYPE_NAME, 49, 49},
      {autoware_auto_vehicle_msgs__srv__AutonomyModeChange__FIELDS, 3, 3},
    },
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange__REFERENCED_TYPE_DESCRIPTIONS, 6, 6},
  };
  if (!constructed) {
    description.referenced_type_descriptions.data[0].fields = autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Empty__EXPECTED_HASH, std_msgs__msg__Empty__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[5].fields = std_msgs__msg__Empty__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__FIELD_NAME__mode[] = "mode";

static rosidl_runtime_c__type_description__Field autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__FIELDS[] = {
  {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__FIELD_NAME__mode, 4, 4},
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
autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__TYPE_NAME, 57, 57},
      {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__FIELD_NAME__empty[] = "empty";

static rosidl_runtime_c__type_description__Field autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__FIELDS[] = {
  {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__FIELD_NAME__empty, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {std_msgs__msg__Empty__TYPE_NAME, 18, 18},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {std_msgs__msg__Empty__TYPE_NAME, 18, 18},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__TYPE_NAME, 58, 58},
      {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__FIELDS, 1, 1},
    },
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&std_msgs__msg__Empty__EXPECTED_HASH, std_msgs__msg__Empty__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = std_msgs__msg__Empty__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__FIELD_NAME__info[] = "info";
static char autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__FIELD_NAME__request[] = "request";
static char autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__FIELDS[] = {
  {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__TYPE_NAME, 57, 57},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__TYPE_NAME, 58, 58},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__TYPE_NAME, 57, 57},
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__TYPE_NAME, 58, 58},
    {NULL, 0, 0},
  },
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Empty__TYPE_NAME, 18, 18},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__TYPE_NAME, 55, 55},
      {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__FIELDS, 3, 3},
    },
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    description.referenced_type_descriptions.data[0].fields = autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Empty__EXPECTED_HASH, std_msgs__msg__Empty__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = std_msgs__msg__Empty__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "#include \"std_msgs/msg/Empty.idl\"\n"
  "\n"
  "module autoware_auto_vehicle_msgs {\n"
  "  module srv {\n"
  "    module AutonomyModeChange_Request_Constants {\n"
  "      const uint8 MODE_MANUAL = 0;\n"
  "      const uint8 MODE_AUTONOMOUS = 1;\n"
  "    };\n"
  "    struct AutonomyModeChange_Request\n"
  "    {\n"
  "      @verbatim(language = \"comment\", text =\n"
  "        \"The desired autonomy mode\")\n"
  "      uint8 mode;\n"
  "    };\n"
  "    struct AutonomyModeChange_Response\n"
  "    {\n"
  "      @verbatim(language = \"comment\", text =\n"
  "        \"No response is used because changing the autonomy mode requires non-trivial time\")\n"
  "      std_msgs::msg::Empty empty;\n"
  "    };\n"
  "  };\n"
  "};";

static char idl_encoding[] = "idl";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_vehicle_msgs__srv__AutonomyModeChange__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange__TYPE_NAME, 49, 49},
    {idl_encoding, 3, 3},
    {toplevel_type_raw_source, 599, 599},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__TYPE_NAME, 57, 57},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__TYPE_NAME, 58, 58},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__TYPE_NAME, 55, 55},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_vehicle_msgs__srv__AutonomyModeChange__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[7];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 7, 7};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_vehicle_msgs__srv__AutonomyModeChange__get_individual_type_description_source(NULL),
    sources[1] = *autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__get_individual_type_description_source(NULL);
    sources[2] = *autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__get_individual_type_description_source(NULL);
    sources[3] = *autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__get_individual_type_description_source(NULL);
    sources[4] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[6] = *std_msgs__msg__Empty__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__get_individual_type_description_source(NULL),
    sources[1] = *std_msgs__msg__Empty__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Event__get_individual_type_description_source(NULL),
    sources[1] = *autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Request__get_individual_type_description_source(NULL);
    sources[2] = *autoware_auto_vehicle_msgs__srv__AutonomyModeChange_Response__get_individual_type_description_source(NULL);
    sources[3] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[4] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[5] = *std_msgs__msg__Empty__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
