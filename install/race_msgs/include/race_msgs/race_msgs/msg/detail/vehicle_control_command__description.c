// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/VehicleControlCommand.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/vehicle_control_command__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__VehicleControlCommand__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xa1, 0xe8, 0xc8, 0x5a, 0x37, 0x10, 0x88, 0x99,
      0x7a, 0x55, 0x6c, 0x25, 0xe6, 0x6a, 0xa4, 0x05,
      0x46, 0xca, 0xe5, 0x1f, 0x16, 0x23, 0xcf, 0x1e,
      0x8a, 0xb4, 0x07, 0x9e, 0x3e, 0x0a, 0x2c, 0x1b,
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

static char race_msgs__msg__VehicleControlCommand__TYPE_NAME[] = "race_msgs/msg/VehicleControlCommand";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char race_msgs__msg__VehicleControlCommand__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__VehicleControlCommand__FIELD_NAME__accelerator_cmd[] = "accelerator_cmd";
static char race_msgs__msg__VehicleControlCommand__FIELD_NAME__brake_cmd[] = "brake_cmd";
static char race_msgs__msg__VehicleControlCommand__FIELD_NAME__steering_cmd[] = "steering_cmd";
static char race_msgs__msg__VehicleControlCommand__FIELD_NAME__speed_cmd[] = "speed_cmd";
static char race_msgs__msg__VehicleControlCommand__FIELD_NAME__lon_control_type[] = "lon_control_type";
static char race_msgs__msg__VehicleControlCommand__DEFAULT_VALUE__lon_control_type[] = "0";
static char race_msgs__msg__VehicleControlCommand__FIELD_NAME__gear_cmd[] = "gear_cmd";
static char race_msgs__msg__VehicleControlCommand__FIELD_NAME__emergency_stop_cmd[] = "emergency_stop_cmd";
static char race_msgs__msg__VehicleControlCommand__FIELD_NAME__push2pass_cmd[] = "push2pass_cmd";

static rosidl_runtime_c__type_description__Field race_msgs__msg__VehicleControlCommand__FIELDS[] = {
  {
    {race_msgs__msg__VehicleControlCommand__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleControlCommand__FIELD_NAME__accelerator_cmd, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleControlCommand__FIELD_NAME__brake_cmd, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleControlCommand__FIELD_NAME__steering_cmd, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleControlCommand__FIELD_NAME__speed_cmd, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleControlCommand__FIELD_NAME__lon_control_type, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {race_msgs__msg__VehicleControlCommand__DEFAULT_VALUE__lon_control_type, 1, 1},
  },
  {
    {race_msgs__msg__VehicleControlCommand__FIELD_NAME__gear_cmd, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleControlCommand__FIELD_NAME__emergency_stop_cmd, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleControlCommand__FIELD_NAME__push2pass_cmd, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__VehicleControlCommand__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__VehicleControlCommand__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__VehicleControlCommand__TYPE_NAME, 35, 35},
      {race_msgs__msg__VehicleControlCommand__FIELDS, 9, 9},
    },
    {race_msgs__msg__VehicleControlCommand__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "builtin_interfaces/Time stamp\n"
  "\n"
  "# Accelerator pedal position from 0 to 100.\n"
  "float64 accelerator_cmd\n"
  "\n"
  "# Brake pedal position. Range varies by platform.\n"
  "# IAC car uses absolute brake pressure kpi\n"
  "# Less advanced platforms may use 0 to 100.\n"
  "float64 brake_cmd\n"
  "\n"
  "# Steering (radian) at tyre\n"
  "float64 steering_cmd\n"
  "\n"
  "# Speed control for supported platforms\n"
  "float64 speed_cmd\n"
  "\n"
  "# Switch between accel+brake / speed command\n"
  "uint8 lon_control_type 0\n"
  "uint8 LON_CONTROL_THROTTLE=0\n"
  "uint8 LON_CONTROL_SPEED=1\n"
  "\n"
  "# Desired gear between 1-6.\n"
  "# TODO(dvd): Is 0 allowed as 'neutral'?\n"
  "uint8 gear_cmd\n"
  "\n"
  "# Request PURPLE_FLAG.\n"
  "bool emergency_stop_cmd\n"
  "\n"
  "# Request Push2Pass.\n"
  "bool push2pass_cmd";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__VehicleControlCommand__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__VehicleControlCommand__TYPE_NAME, 35, 35},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 663, 663},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__VehicleControlCommand__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__VehicleControlCommand__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
