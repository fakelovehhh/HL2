// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/VehicleManualControlCommand.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/vehicle_manual_control_command__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__VehicleManualControlCommand__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x0c, 0x92, 0x46, 0x1d, 0x14, 0x25, 0x1b, 0x10,
      0xcf, 0x04, 0xfe, 0xd7, 0x4f, 0xb2, 0xa0, 0x9c,
      0x3e, 0xc6, 0xdc, 0x4c, 0x80, 0xb8, 0x7b, 0x2a,
      0x9b, 0x46, 0x45, 0x1a, 0x06, 0x1e, 0x5e, 0x10,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "race_msgs/msg/detail/race_control_header__functions.h"
#include "race_msgs/msg/detail/vehicle_control_command__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t race_msgs__msg__RaceControlHeader__EXPECTED_HASH = {1, {
    0xa9, 0xb1, 0xc3, 0x5c, 0x7c, 0x57, 0x2a, 0xdc,
    0x30, 0x33, 0x19, 0x30, 0x68, 0x67, 0x14, 0x03,
    0x91, 0xe6, 0xfa, 0xc6, 0xa8, 0xbf, 0xb5, 0x8b,
    0x6c, 0x2a, 0xc8, 0xbb, 0x60, 0x17, 0x5d, 0x6f,
  }};
static const rosidl_type_hash_t race_msgs__msg__VehicleControlCommand__EXPECTED_HASH = {1, {
    0xa1, 0xe8, 0xc8, 0x5a, 0x37, 0x10, 0x88, 0x99,
    0x7a, 0x55, 0x6c, 0x25, 0xe6, 0x6a, 0xa4, 0x05,
    0x46, 0xca, 0xe5, 0x1f, 0x16, 0x23, 0xcf, 0x1e,
    0x8a, 0xb4, 0x07, 0x9e, 0x3e, 0x0a, 0x2c, 0x1b,
  }};
#endif

static char race_msgs__msg__VehicleManualControlCommand__TYPE_NAME[] = "race_msgs/msg/VehicleManualControlCommand";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char race_msgs__msg__RaceControlHeader__TYPE_NAME[] = "race_msgs/msg/RaceControlHeader";
static char race_msgs__msg__VehicleControlCommand__TYPE_NAME[] = "race_msgs/msg/VehicleControlCommand";

// Define type names, field names, and default values
static char race_msgs__msg__VehicleManualControlCommand__FIELD_NAME__header[] = "header";
static char race_msgs__msg__VehicleManualControlCommand__FIELD_NAME__use_manual_cmd[] = "use_manual_cmd";
static char race_msgs__msg__VehicleManualControlCommand__FIELD_NAME__limit_auto_throttle[] = "limit_auto_throttle";
static char race_msgs__msg__VehicleManualControlCommand__FIELD_NAME__take_control[] = "take_control";
static char race_msgs__msg__VehicleManualControlCommand__FIELD_NAME__vehicle_control_command[] = "vehicle_control_command";

static rosidl_runtime_c__type_description__Field race_msgs__msg__VehicleManualControlCommand__FIELDS[] = {
  {
    {race_msgs__msg__VehicleManualControlCommand__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__RaceControlHeader__TYPE_NAME, 31, 31},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleManualControlCommand__FIELD_NAME__use_manual_cmd, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleManualControlCommand__FIELD_NAME__limit_auto_throttle, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleManualControlCommand__FIELD_NAME__take_control, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleManualControlCommand__FIELD_NAME__vehicle_control_command, 23, 23},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__VehicleControlCommand__TYPE_NAME, 35, 35},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__VehicleManualControlCommand__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RaceControlHeader__TYPE_NAME, 31, 31},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleControlCommand__TYPE_NAME, 35, 35},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__VehicleManualControlCommand__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__VehicleManualControlCommand__TYPE_NAME, 41, 41},
      {race_msgs__msg__VehicleManualControlCommand__FIELDS, 5, 5},
    },
    {race_msgs__msg__VehicleManualControlCommand__REFERENCED_TYPE_DESCRIPTIONS, 3, 3},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__RaceControlHeader__EXPECTED_HASH, race_msgs__msg__RaceControlHeader__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = race_msgs__msg__RaceControlHeader__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__VehicleControlCommand__EXPECTED_HASH, race_msgs__msg__VehicleControlCommand__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = race_msgs__msg__VehicleControlCommand__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "RaceControlHeader header\n"
  "\n"
  "# While true, RVC will pass through manual commands instead of autonomous outputs.\n"
  "bool use_manual_cmd\n"
  "# While true, RVC will limit maximum throttle to the throttle position on the manual command.\n"
  "bool limit_auto_throttle\n"
  "# If true, the joystick multiplexer will give control to the joystick that sends it\n"
  "bool take_control\n"
  "\n"
  "VehicleControlCommand vehicle_control_command";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__VehicleManualControlCommand__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__VehicleManualControlCommand__TYPE_NAME, 41, 41},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 397, 397},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__VehicleManualControlCommand__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[4];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 4, 4};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__VehicleManualControlCommand__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *race_msgs__msg__RaceControlHeader__get_individual_type_description_source(NULL);
    sources[3] = *race_msgs__msg__VehicleControlCommand__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
