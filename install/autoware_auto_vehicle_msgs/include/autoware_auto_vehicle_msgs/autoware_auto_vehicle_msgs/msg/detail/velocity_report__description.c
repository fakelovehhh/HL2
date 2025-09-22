// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_auto_vehicle_msgs:msg/VelocityReport.idl
// generated code does not contain a copyright notice

#include "autoware_auto_vehicle_msgs/msg/detail/velocity_report__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_vehicle_msgs
const rosidl_type_hash_t *
autoware_auto_vehicle_msgs__msg__VelocityReport__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x59, 0xd5, 0x1d, 0xbc, 0x0f, 0xde, 0x50, 0x41,
      0x34, 0x54, 0x2f, 0x39, 0x9d, 0x81, 0x52, 0x61,
      0xab, 0xd5, 0x70, 0xbf, 0x15, 0x26, 0xc8, 0xc7,
      0x53, 0xb7, 0x61, 0x7e, 0x0a, 0xd7, 0xf5, 0x87,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "std_msgs/msg/detail/header__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t std_msgs__msg__Header__EXPECTED_HASH = {1, {
    0xf4, 0x9f, 0xb3, 0xae, 0x2c, 0xf0, 0x70, 0xf7,
    0x93, 0x64, 0x5f, 0xf7, 0x49, 0x68, 0x3a, 0xc6,
    0xb0, 0x62, 0x03, 0xe4, 0x1c, 0x89, 0x1e, 0x17,
    0x70, 0x1b, 0x1c, 0xb5, 0x97, 0xce, 0x6a, 0x01,
  }};
#endif

static char autoware_auto_vehicle_msgs__msg__VelocityReport__TYPE_NAME[] = "autoware_auto_vehicle_msgs/msg/VelocityReport";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char autoware_auto_vehicle_msgs__msg__VelocityReport__FIELD_NAME__header[] = "header";
static char autoware_auto_vehicle_msgs__msg__VelocityReport__FIELD_NAME__longitudinal_velocity[] = "longitudinal_velocity";
static char autoware_auto_vehicle_msgs__msg__VelocityReport__DEFAULT_VALUE__longitudinal_velocity[] = "0.0";
static char autoware_auto_vehicle_msgs__msg__VelocityReport__FIELD_NAME__lateral_velocity[] = "lateral_velocity";
static char autoware_auto_vehicle_msgs__msg__VelocityReport__DEFAULT_VALUE__lateral_velocity[] = "0.0";
static char autoware_auto_vehicle_msgs__msg__VelocityReport__FIELD_NAME__heading_rate[] = "heading_rate";
static char autoware_auto_vehicle_msgs__msg__VelocityReport__DEFAULT_VALUE__heading_rate[] = "0.0";

static rosidl_runtime_c__type_description__Field autoware_auto_vehicle_msgs__msg__VelocityReport__FIELDS[] = {
  {
    {autoware_auto_vehicle_msgs__msg__VelocityReport__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VelocityReport__FIELD_NAME__longitudinal_velocity, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__VelocityReport__DEFAULT_VALUE__longitudinal_velocity, 3, 3},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VelocityReport__FIELD_NAME__lateral_velocity, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__VelocityReport__DEFAULT_VALUE__lateral_velocity, 3, 3},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VelocityReport__FIELD_NAME__heading_rate, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__VelocityReport__DEFAULT_VALUE__heading_rate, 3, 3},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_auto_vehicle_msgs__msg__VelocityReport__REFERENCED_TYPE_DESCRIPTIONS[] = {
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
autoware_auto_vehicle_msgs__msg__VelocityReport__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_vehicle_msgs__msg__VelocityReport__TYPE_NAME, 45, 45},
      {autoware_auto_vehicle_msgs__msg__VelocityReport__FIELDS, 4, 4},
    },
    {autoware_auto_vehicle_msgs__msg__VelocityReport__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "#include \"std_msgs/msg/Header.idl\"\n"
  "\n"
  "module autoware_auto_vehicle_msgs {\n"
  "  module msg {\n"
  "    @verbatim (language=\"comment\", text=\n"
  "      \" VelocityReport.msg\")\n"
  "    struct VelocityReport {\n"
  "      std_msgs::msg::Header header;\n"
  "\n"
  "      @default (value=0.0)\n"
  "      float longitudinal_velocity;\n"
  "\n"
  "      @default (value=0.0)\n"
  "      float lateral_velocity;\n"
  "\n"
  "      @default (value=0.0)\n"
  "      float heading_rate;\n"
  "    };\n"
  "  };\n"
  "};";

static char idl_encoding[] = "idl";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_vehicle_msgs__msg__VelocityReport__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_vehicle_msgs__msg__VelocityReport__TYPE_NAME, 45, 45},
    {idl_encoding, 3, 3},
    {toplevel_type_raw_source, 411, 411},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_vehicle_msgs__msg__VelocityReport__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_vehicle_msgs__msg__VelocityReport__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
