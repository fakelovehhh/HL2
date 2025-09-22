// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_auto_mapping_msgs:srv/HADMapService.idl
// generated code does not contain a copyright notice

#include "autoware_auto_mapping_msgs/srv/detail/had_map_service__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_mapping_msgs
const rosidl_type_hash_t *
autoware_auto_mapping_msgs__srv__HADMapService__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x59, 0xab, 0x02, 0xdf, 0x68, 0x0f, 0x82, 0x70,
      0x92, 0x43, 0x04, 0x0e, 0x6c, 0xee, 0x75, 0x61,
      0x9d, 0x8f, 0x10, 0x0d, 0x94, 0x35, 0xfa, 0xdc,
      0x9d, 0x6a, 0xa7, 0x5d, 0xdf, 0x25, 0xde, 0x0c,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_mapping_msgs
const rosidl_type_hash_t *
autoware_auto_mapping_msgs__srv__HADMapService_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xe8, 0xb5, 0x25, 0x1e, 0x1f, 0x7f, 0x32, 0xd5,
      0x8a, 0x72, 0x25, 0xde, 0x93, 0xc7, 0xbe, 0xbd,
      0xe4, 0x46, 0xff, 0x1a, 0x43, 0x6c, 0x11, 0x8d,
      0x43, 0xc7, 0x77, 0xf1, 0xb6, 0x2a, 0xe2, 0x41,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_mapping_msgs
const rosidl_type_hash_t *
autoware_auto_mapping_msgs__srv__HADMapService_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xce, 0x09, 0x68, 0x86, 0x24, 0x27, 0xd3, 0xe9,
      0xa2, 0x2a, 0xce, 0x47, 0x47, 0xa3, 0x92, 0x99,
      0x4f, 0xd4, 0x34, 0x92, 0xe2, 0x62, 0x36, 0x20,
      0x64, 0x4e, 0xc0, 0x38, 0xdb, 0xfb, 0x7c, 0x66,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_mapping_msgs
const rosidl_type_hash_t *
autoware_auto_mapping_msgs__srv__HADMapService_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x38, 0x82, 0xf7, 0xca, 0x49, 0xc0, 0x60, 0x06,
      0xea, 0xdb, 0x7b, 0x67, 0x4e, 0xdd, 0xb2, 0x75,
      0x71, 0x00, 0x60, 0x39, 0x9f, 0x85, 0xfb, 0xc2,
      0x3a, 0x1d, 0xe5, 0xb6, 0xe2, 0x56, 0xd2, 0x5a,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "service_msgs/msg/detail/service_event_info__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "std_msgs/msg/detail/header__functions.h"
#include "autoware_auto_mapping_msgs/msg/detail/had_map_bin__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t autoware_auto_mapping_msgs__msg__HADMapBin__EXPECTED_HASH = {1, {
    0x89, 0x49, 0xe9, 0xa9, 0xb4, 0x22, 0x16, 0x8e,
    0x86, 0xb2, 0xa8, 0x48, 0x54, 0x01, 0x73, 0xd9,
    0x4c, 0x99, 0x2e, 0x57, 0x4b, 0xab, 0xd8, 0x7a,
    0xdf, 0x28, 0x26, 0x24, 0xe0, 0x68, 0x09, 0xa2,
  }};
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
static const rosidl_type_hash_t std_msgs__msg__Header__EXPECTED_HASH = {1, {
    0xf4, 0x9f, 0xb3, 0xae, 0x2c, 0xf0, 0x70, 0xf7,
    0x93, 0x64, 0x5f, 0xf7, 0x49, 0x68, 0x3a, 0xc6,
    0xb0, 0x62, 0x03, 0xe4, 0x1c, 0x89, 0x1e, 0x17,
    0x70, 0x1b, 0x1c, 0xb5, 0x97, 0xce, 0x6a, 0x01,
  }};
#endif

static char autoware_auto_mapping_msgs__srv__HADMapService__TYPE_NAME[] = "autoware_auto_mapping_msgs/srv/HADMapService";
static char autoware_auto_mapping_msgs__msg__HADMapBin__TYPE_NAME[] = "autoware_auto_mapping_msgs/msg/HADMapBin";
static char autoware_auto_mapping_msgs__srv__HADMapService_Event__TYPE_NAME[] = "autoware_auto_mapping_msgs/srv/HADMapService_Event";
static char autoware_auto_mapping_msgs__srv__HADMapService_Request__TYPE_NAME[] = "autoware_auto_mapping_msgs/srv/HADMapService_Request";
static char autoware_auto_mapping_msgs__srv__HADMapService_Response__TYPE_NAME[] = "autoware_auto_mapping_msgs/srv/HADMapService_Response";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char autoware_auto_mapping_msgs__srv__HADMapService__FIELD_NAME__request_message[] = "request_message";
static char autoware_auto_mapping_msgs__srv__HADMapService__FIELD_NAME__response_message[] = "response_message";
static char autoware_auto_mapping_msgs__srv__HADMapService__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field autoware_auto_mapping_msgs__srv__HADMapService__FIELDS[] = {
  {
    {autoware_auto_mapping_msgs__srv__HADMapService__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {autoware_auto_mapping_msgs__srv__HADMapService_Request__TYPE_NAME, 52, 52},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_mapping_msgs__srv__HADMapService__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {autoware_auto_mapping_msgs__srv__HADMapService_Response__TYPE_NAME, 53, 53},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_mapping_msgs__srv__HADMapService__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {autoware_auto_mapping_msgs__srv__HADMapService_Event__TYPE_NAME, 50, 50},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_auto_mapping_msgs__srv__HADMapService__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {autoware_auto_mapping_msgs__msg__HADMapBin__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
  {
    {autoware_auto_mapping_msgs__srv__HADMapService_Event__TYPE_NAME, 50, 50},
    {NULL, 0, 0},
  },
  {
    {autoware_auto_mapping_msgs__srv__HADMapService_Request__TYPE_NAME, 52, 52},
    {NULL, 0, 0},
  },
  {
    {autoware_auto_mapping_msgs__srv__HADMapService_Response__TYPE_NAME, 53, 53},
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
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_auto_mapping_msgs__srv__HADMapService__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_mapping_msgs__srv__HADMapService__TYPE_NAME, 44, 44},
      {autoware_auto_mapping_msgs__srv__HADMapService__FIELDS, 3, 3},
    },
    {autoware_auto_mapping_msgs__srv__HADMapService__REFERENCED_TYPE_DESCRIPTIONS, 7, 7},
  };
  if (!constructed) {
    assert(0 == memcmp(&autoware_auto_mapping_msgs__msg__HADMapBin__EXPECTED_HASH, autoware_auto_mapping_msgs__msg__HADMapBin__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = autoware_auto_mapping_msgs__msg__HADMapBin__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = autoware_auto_mapping_msgs__srv__HADMapService_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = autoware_auto_mapping_msgs__srv__HADMapService_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = autoware_auto_mapping_msgs__srv__HADMapService_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[5].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[6].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char autoware_auto_mapping_msgs__srv__HADMapService_Request__FIELD_NAME__requested_primitives[] = "requested_primitives";
static char autoware_auto_mapping_msgs__srv__HADMapService_Request__FIELD_NAME__geom_upper_bound[] = "geom_upper_bound";
static char autoware_auto_mapping_msgs__srv__HADMapService_Request__FIELD_NAME__geom_lower_bound[] = "geom_lower_bound";

static rosidl_runtime_c__type_description__Field autoware_auto_mapping_msgs__srv__HADMapService_Request__FIELDS[] = {
  {
    {autoware_auto_mapping_msgs__srv__HADMapService_Request__FIELD_NAME__requested_primitives, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_mapping_msgs__srv__HADMapService_Request__FIELD_NAME__geom_upper_bound, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE_BOUNDED_SEQUENCE,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_mapping_msgs__srv__HADMapService_Request__FIELD_NAME__geom_lower_bound, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE_BOUNDED_SEQUENCE,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_auto_mapping_msgs__srv__HADMapService_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_mapping_msgs__srv__HADMapService_Request__TYPE_NAME, 52, 52},
      {autoware_auto_mapping_msgs__srv__HADMapService_Request__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char autoware_auto_mapping_msgs__srv__HADMapService_Response__FIELD_NAME__map[] = "map";
static char autoware_auto_mapping_msgs__srv__HADMapService_Response__FIELD_NAME__answer[] = "answer";

static rosidl_runtime_c__type_description__Field autoware_auto_mapping_msgs__srv__HADMapService_Response__FIELDS[] = {
  {
    {autoware_auto_mapping_msgs__srv__HADMapService_Response__FIELD_NAME__map, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {autoware_auto_mapping_msgs__msg__HADMapBin__TYPE_NAME, 40, 40},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_mapping_msgs__srv__HADMapService_Response__FIELD_NAME__answer, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_auto_mapping_msgs__srv__HADMapService_Response__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {autoware_auto_mapping_msgs__msg__HADMapBin__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_auto_mapping_msgs__srv__HADMapService_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_mapping_msgs__srv__HADMapService_Response__TYPE_NAME, 53, 53},
      {autoware_auto_mapping_msgs__srv__HADMapService_Response__FIELDS, 2, 2},
    },
    {autoware_auto_mapping_msgs__srv__HADMapService_Response__REFERENCED_TYPE_DESCRIPTIONS, 3, 3},
  };
  if (!constructed) {
    assert(0 == memcmp(&autoware_auto_mapping_msgs__msg__HADMapBin__EXPECTED_HASH, autoware_auto_mapping_msgs__msg__HADMapBin__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = autoware_auto_mapping_msgs__msg__HADMapBin__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char autoware_auto_mapping_msgs__srv__HADMapService_Event__FIELD_NAME__info[] = "info";
static char autoware_auto_mapping_msgs__srv__HADMapService_Event__FIELD_NAME__request[] = "request";
static char autoware_auto_mapping_msgs__srv__HADMapService_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field autoware_auto_mapping_msgs__srv__HADMapService_Event__FIELDS[] = {
  {
    {autoware_auto_mapping_msgs__srv__HADMapService_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_mapping_msgs__srv__HADMapService_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {autoware_auto_mapping_msgs__srv__HADMapService_Request__TYPE_NAME, 52, 52},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_mapping_msgs__srv__HADMapService_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {autoware_auto_mapping_msgs__srv__HADMapService_Response__TYPE_NAME, 53, 53},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_auto_mapping_msgs__srv__HADMapService_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {autoware_auto_mapping_msgs__msg__HADMapBin__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
  {
    {autoware_auto_mapping_msgs__srv__HADMapService_Request__TYPE_NAME, 52, 52},
    {NULL, 0, 0},
  },
  {
    {autoware_auto_mapping_msgs__srv__HADMapService_Response__TYPE_NAME, 53, 53},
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
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_auto_mapping_msgs__srv__HADMapService_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_mapping_msgs__srv__HADMapService_Event__TYPE_NAME, 50, 50},
      {autoware_auto_mapping_msgs__srv__HADMapService_Event__FIELDS, 3, 3},
    },
    {autoware_auto_mapping_msgs__srv__HADMapService_Event__REFERENCED_TYPE_DESCRIPTIONS, 6, 6},
  };
  if (!constructed) {
    assert(0 == memcmp(&autoware_auto_mapping_msgs__msg__HADMapBin__EXPECTED_HASH, autoware_auto_mapping_msgs__msg__HADMapBin__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = autoware_auto_mapping_msgs__msg__HADMapBin__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = autoware_auto_mapping_msgs__srv__HADMapService_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = autoware_auto_mapping_msgs__srv__HADMapService_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[5].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "#include \"autoware_auto_mapping_msgs/msg/HADMapBin.idl\"\n"
  "\n"
  "module autoware_auto_mapping_msgs {\n"
  "  module srv {\n"
  "    // enum type not working yet on ROS2 implementation of idl\n"
  "    // enum HADPrimitive\n"
  "    // {\n"
  "    //   FullMap,\n"
  "    //   AllPrimitives,\n"
  "    //   DriveableGeometry,\n"
  "    //   RegulatoryElements,\n"
  "    //   StaticObjects\n"
  "    // };\n"
  "\n"
  "    module HADMapService_Request_Constants {\n"
  "      const uint8 FULL_MAP = 0;\n"
  "      const uint8 ALL_PRIMITIVES = 1;\n"
  "      const uint8 DRIVEABLE_GEOMETRY = 2;\n"
  "      const uint8 REGULATORY_ELEMENTS = 3;\n"
  "      const uint8 STATIC_OBJECTS = 4;\n"
  "    };\n"
  "\n"
  "    struct HADMapService_Request\n"
  "    {\n"
  "      sequence < uint8 > requested_primitives;\n"
  "      @verbatim(language = \"comment\", text =\n"
  "        \"Geometric upper bound of map data requested\")\n"
  "      sequence < double, 3 > geom_upper_bound;\n"
  "      @verbatim(language = \"comment\", text =\n"
  "        \"Geometric upper bound of map data requested\")\n"
  "      sequence < double, 3 > geom_lower_bound;\n"
  "    };\n"
  "    struct HADMapService_Response\n"
  "    {\n"
  "      autoware_auto_mapping_msgs::msg::HADMapBin map;\n"
  "      int32 answer;\n"
  "    };\n"
  "  };\n"
  "};";

static char idl_encoding[] = "idl";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_mapping_msgs__srv__HADMapService__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_mapping_msgs__srv__HADMapService__TYPE_NAME, 44, 44},
    {idl_encoding, 3, 3},
    {toplevel_type_raw_source, 1100, 1100},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_mapping_msgs__srv__HADMapService_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_mapping_msgs__srv__HADMapService_Request__TYPE_NAME, 52, 52},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_mapping_msgs__srv__HADMapService_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_mapping_msgs__srv__HADMapService_Response__TYPE_NAME, 53, 53},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_mapping_msgs__srv__HADMapService_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_mapping_msgs__srv__HADMapService_Event__TYPE_NAME, 50, 50},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_mapping_msgs__srv__HADMapService__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[8];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 8, 8};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_mapping_msgs__srv__HADMapService__get_individual_type_description_source(NULL),
    sources[1] = *autoware_auto_mapping_msgs__msg__HADMapBin__get_individual_type_description_source(NULL);
    sources[2] = *autoware_auto_mapping_msgs__srv__HADMapService_Event__get_individual_type_description_source(NULL);
    sources[3] = *autoware_auto_mapping_msgs__srv__HADMapService_Request__get_individual_type_description_source(NULL);
    sources[4] = *autoware_auto_mapping_msgs__srv__HADMapService_Response__get_individual_type_description_source(NULL);
    sources[5] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[6] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[7] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_mapping_msgs__srv__HADMapService_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_mapping_msgs__srv__HADMapService_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_mapping_msgs__srv__HADMapService_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[4];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 4, 4};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_mapping_msgs__srv__HADMapService_Response__get_individual_type_description_source(NULL),
    sources[1] = *autoware_auto_mapping_msgs__msg__HADMapBin__get_individual_type_description_source(NULL);
    sources[2] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[3] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_mapping_msgs__srv__HADMapService_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[7];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 7, 7};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_mapping_msgs__srv__HADMapService_Event__get_individual_type_description_source(NULL),
    sources[1] = *autoware_auto_mapping_msgs__msg__HADMapBin__get_individual_type_description_source(NULL);
    sources[2] = *autoware_auto_mapping_msgs__srv__HADMapService_Request__get_individual_type_description_source(NULL);
    sources[3] = *autoware_auto_mapping_msgs__srv__HADMapService_Response__get_individual_type_description_source(NULL);
    sources[4] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[6] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
