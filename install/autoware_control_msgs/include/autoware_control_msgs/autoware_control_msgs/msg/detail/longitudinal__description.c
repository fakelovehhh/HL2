// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_control_msgs:msg/Longitudinal.idl
// generated code does not contain a copyright notice

#include "autoware_control_msgs/msg/detail/longitudinal__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_control_msgs
const rosidl_type_hash_t *
autoware_control_msgs__msg__Longitudinal__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x4a, 0xc4, 0xa6, 0xb5, 0x08, 0x5e, 0xe6, 0xbb,
      0x12, 0x06, 0x7b, 0x76, 0x35, 0x68, 0xab, 0xbf,
      0x68, 0xec, 0x3f, 0x2b, 0xaf, 0x64, 0xb4, 0x9e,
      0x1d, 0xa3, 0x60, 0xaa, 0x64, 0x13, 0xed, 0xc1,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
#endif

static char autoware_control_msgs__msg__Longitudinal__TYPE_NAME[] = "autoware_control_msgs/msg/Longitudinal";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char autoware_control_msgs__msg__Longitudinal__FIELD_NAME__stamp[] = "stamp";
static char autoware_control_msgs__msg__Longitudinal__FIELD_NAME__control_time[] = "control_time";
static char autoware_control_msgs__msg__Longitudinal__FIELD_NAME__velocity[] = "velocity";
static char autoware_control_msgs__msg__Longitudinal__FIELD_NAME__acceleration[] = "acceleration";
static char autoware_control_msgs__msg__Longitudinal__FIELD_NAME__jerk[] = "jerk";
static char autoware_control_msgs__msg__Longitudinal__FIELD_NAME__is_defined_acceleration[] = "is_defined_acceleration";
static char autoware_control_msgs__msg__Longitudinal__FIELD_NAME__is_defined_jerk[] = "is_defined_jerk";

static rosidl_runtime_c__type_description__Field autoware_control_msgs__msg__Longitudinal__FIELDS[] = {
  {
    {autoware_control_msgs__msg__Longitudinal__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_control_msgs__msg__Longitudinal__FIELD_NAME__control_time, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_control_msgs__msg__Longitudinal__FIELD_NAME__velocity, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_control_msgs__msg__Longitudinal__FIELD_NAME__acceleration, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_control_msgs__msg__Longitudinal__FIELD_NAME__jerk, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_control_msgs__msg__Longitudinal__FIELD_NAME__is_defined_acceleration, 23, 23},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_control_msgs__msg__Longitudinal__FIELD_NAME__is_defined_jerk, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_control_msgs__msg__Longitudinal__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_control_msgs__msg__Longitudinal__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_control_msgs__msg__Longitudinal__TYPE_NAME, 38, 38},
      {autoware_control_msgs__msg__Longitudinal__FIELDS, 7, 7},
    },
    {autoware_control_msgs__msg__Longitudinal__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Longitudinal control message\n"
  "#\n"
  "# Values are in the base_link frame in X axis\n"
  "#\n"
  "# Positive values represent forward motion (+X)\n"
  "# Negative values represent backward motion (-X)\n"
  "\n"
  "# Time this message was created\n"
  "builtin_interfaces/Time stamp\n"
  "\n"
  "# Time this configuration state is expected to be achieved in (optional)\n"
  "builtin_interfaces/Time control_time\n"
  "\n"
  "# Desired vehicle velocity in in m/s\n"
  "float32 velocity\n"
  "\n"
  "# Desired vehicle acceleration in m/s\\xc2\\xb2\n"
  "float32 acceleration\n"
  "\n"
  "# Desired vehicle jerk in m/s\\xc2\\xb3\n"
  "float32 jerk\n"
  "\n"
  "# Controller has filled in the acceleration value\n"
  "bool is_defined_acceleration\n"
  "\n"
  "# Controller has filled in the jerk value\n"
  "bool is_defined_jerk";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_control_msgs__msg__Longitudinal__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_control_msgs__msg__Longitudinal__TYPE_NAME, 38, 38},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 657, 657},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_control_msgs__msg__Longitudinal__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_control_msgs__msg__Longitudinal__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
