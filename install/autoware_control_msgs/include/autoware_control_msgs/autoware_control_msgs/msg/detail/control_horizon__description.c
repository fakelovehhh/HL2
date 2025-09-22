// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_control_msgs:msg/ControlHorizon.idl
// generated code does not contain a copyright notice

#include "autoware_control_msgs/msg/detail/control_horizon__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_control_msgs
const rosidl_type_hash_t *
autoware_control_msgs__msg__ControlHorizon__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xa7, 0xbd, 0xd2, 0xd4, 0x98, 0x40, 0x58, 0x79,
      0xec, 0xb8, 0xdc, 0x29, 0xc8, 0xa9, 0x84, 0x3c,
      0xae, 0xc2, 0x7f, 0x97, 0x27, 0x5a, 0x44, 0x29,
      0xc9, 0xce, 0xa8, 0xce, 0x0e, 0xa7, 0x6b, 0xcb,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "autoware_control_msgs/msg/detail/longitudinal__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "autoware_control_msgs/msg/detail/control__functions.h"
#include "autoware_control_msgs/msg/detail/lateral__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t autoware_control_msgs__msg__Control__EXPECTED_HASH = {1, {
    0x78, 0x18, 0xbe, 0x59, 0xaa, 0x79, 0x0e, 0xbb,
    0x77, 0x7d, 0xb0, 0x6e, 0x55, 0xa2, 0xc1, 0x5e,
    0x37, 0x56, 0xde, 0x4c, 0xc3, 0x5c, 0x80, 0xb1,
    0xe8, 0x27, 0x1a, 0xfc, 0x5b, 0xab, 0x2e, 0x9d,
  }};
static const rosidl_type_hash_t autoware_control_msgs__msg__Lateral__EXPECTED_HASH = {1, {
    0x94, 0xd3, 0x96, 0x34, 0x04, 0x1a, 0x92, 0xdb,
    0x4e, 0x46, 0x0d, 0xae, 0x93, 0xde, 0xf5, 0x64,
    0xfb, 0xeb, 0x89, 0x14, 0x2e, 0x9c, 0x64, 0xf9,
    0xc2, 0xed, 0x54, 0x0a, 0x18, 0x29, 0x35, 0xa1,
  }};
static const rosidl_type_hash_t autoware_control_msgs__msg__Longitudinal__EXPECTED_HASH = {1, {
    0x4a, 0xc4, 0xa6, 0xb5, 0x08, 0x5e, 0xe6, 0xbb,
    0x12, 0x06, 0x7b, 0x76, 0x35, 0x68, 0xab, 0xbf,
    0x68, 0xec, 0x3f, 0x2b, 0xaf, 0x64, 0xb4, 0x9e,
    0x1d, 0xa3, 0x60, 0xaa, 0x64, 0x13, 0xed, 0xc1,
  }};
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
#endif

static char autoware_control_msgs__msg__ControlHorizon__TYPE_NAME[] = "autoware_control_msgs/msg/ControlHorizon";
static char autoware_control_msgs__msg__Control__TYPE_NAME[] = "autoware_control_msgs/msg/Control";
static char autoware_control_msgs__msg__Lateral__TYPE_NAME[] = "autoware_control_msgs/msg/Lateral";
static char autoware_control_msgs__msg__Longitudinal__TYPE_NAME[] = "autoware_control_msgs/msg/Longitudinal";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char autoware_control_msgs__msg__ControlHorizon__FIELD_NAME__stamp[] = "stamp";
static char autoware_control_msgs__msg__ControlHorizon__FIELD_NAME__control_time[] = "control_time";
static char autoware_control_msgs__msg__ControlHorizon__FIELD_NAME__time_step_ms[] = "time_step_ms";
static char autoware_control_msgs__msg__ControlHorizon__FIELD_NAME__controls[] = "controls";

static rosidl_runtime_c__type_description__Field autoware_control_msgs__msg__ControlHorizon__FIELDS[] = {
  {
    {autoware_control_msgs__msg__ControlHorizon__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_control_msgs__msg__ControlHorizon__FIELD_NAME__control_time, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_control_msgs__msg__ControlHorizon__FIELD_NAME__time_step_ms, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_control_msgs__msg__ControlHorizon__FIELD_NAME__controls, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {autoware_control_msgs__msg__Control__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_control_msgs__msg__ControlHorizon__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {autoware_control_msgs__msg__Control__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {autoware_control_msgs__msg__Lateral__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {autoware_control_msgs__msg__Longitudinal__TYPE_NAME, 38, 38},
    {NULL, 0, 0},
  },
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_control_msgs__msg__ControlHorizon__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_control_msgs__msg__ControlHorizon__TYPE_NAME, 40, 40},
      {autoware_control_msgs__msg__ControlHorizon__FIELDS, 4, 4},
    },
    {autoware_control_msgs__msg__ControlHorizon__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    assert(0 == memcmp(&autoware_control_msgs__msg__Control__EXPECTED_HASH, autoware_control_msgs__msg__Control__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = autoware_control_msgs__msg__Control__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&autoware_control_msgs__msg__Lateral__EXPECTED_HASH, autoware_control_msgs__msg__Lateral__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = autoware_control_msgs__msg__Lateral__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&autoware_control_msgs__msg__Longitudinal__EXPECTED_HASH, autoware_control_msgs__msg__Longitudinal__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = autoware_control_msgs__msg__Longitudinal__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Control messages calculated for a future horizon\n"
  "#\n"
  "# Control messages are ordered from near to far future [0 to N) with time_step_ms increments.\n"
  "#\n"
  "# First element of the array contains the control signals at the control_time of this message.\n"
  "#\n"
  "# The control_time field in each element of the controls array can be ignored.\n"
  "\n"
  "# Time this message was created\n"
  "builtin_interfaces/Time stamp\n"
  "\n"
  "# Time when controls[0] configuration state is expected to be achieved in\n"
  "builtin_interfaces/Time control_time\n"
  "\n"
  "# Time difference between consecutive elements of the controls array in milliseconds\n"
  "float32 time_step_ms\n"
  "\n"
  "Control[] controls";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_control_msgs__msg__ControlHorizon__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_control_msgs__msg__ControlHorizon__TYPE_NAME, 40, 40},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 627, 627},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_control_msgs__msg__ControlHorizon__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_control_msgs__msg__ControlHorizon__get_individual_type_description_source(NULL),
    sources[1] = *autoware_control_msgs__msg__Control__get_individual_type_description_source(NULL);
    sources[2] = *autoware_control_msgs__msg__Lateral__get_individual_type_description_source(NULL);
    sources[3] = *autoware_control_msgs__msg__Longitudinal__get_individual_type_description_source(NULL);
    sources[4] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
