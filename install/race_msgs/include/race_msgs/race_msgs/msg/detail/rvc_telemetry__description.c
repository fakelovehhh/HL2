// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/RvcTelemetry.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/rvc_telemetry__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__RvcTelemetry__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x04, 0x3e, 0x1d, 0x18, 0x7e, 0x1d, 0x76, 0xa4,
      0xab, 0xe3, 0x0b, 0xf5, 0x00, 0xa9, 0x3b, 0x9f,
      0x54, 0xc6, 0xdf, 0x76, 0x4e, 0xc3, 0xfe, 0xb1,
      0xc5, 0xfc, 0x31, 0x66, 0x03, 0x03, 0x60, 0x62,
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

static char race_msgs__msg__RvcTelemetry__TYPE_NAME[] = "race_msgs/msg/RvcTelemetry";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__throttle_cmd[] = "throttle_cmd";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__brake_cmd[] = "brake_cmd";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__steering_cmd[] = "steering_cmd";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__wayline_delta[] = "wayline_delta";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__lookahead_distance[] = "lookahead_distance";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__lateral_error[] = "lateral_error";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__lookahead_index[] = "lookahead_index";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__projection_x[] = "projection_x";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__projection_y[] = "projection_y";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__lookahead_x[] = "lookahead_x";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__lookahead_y[] = "lookahead_y";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__target_speed[] = "target_speed";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__target_lon_acc[] = "target_lon_acc";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__target_lat_acc[] = "target_lat_acc";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__current_speed[] = "current_speed";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__speed_limit[] = "speed_limit";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__slip_angle_deg[] = "slip_angle_deg";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__last_gearshift_time_sec[] = "last_gearshift_time_sec";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__is_in_gearshift_cooldown[] = "is_in_gearshift_cooldown";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__gear_command[] = "gear_command";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__mpc_enabled[] = "mpc_enabled";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__has_timeout[] = "has_timeout";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__has_uninitialized_clock[] = "has_uninitialized_clock";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__timeout_clocks[] = "timeout_clocks";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__uninitialized_clocks[] = "uninitialized_clocks";
static char race_msgs__msg__RvcTelemetry__FIELD_NAME__cycle_sec[] = "cycle_sec";

static rosidl_runtime_c__type_description__Field race_msgs__msg__RvcTelemetry__FIELDS[] = {
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__throttle_cmd, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__brake_cmd, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__steering_cmd, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__wayline_delta, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__lookahead_distance, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__lateral_error, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__lookahead_index, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__projection_x, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__projection_y, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__lookahead_x, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__lookahead_y, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__target_speed, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__target_lon_acc, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__target_lat_acc, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__current_speed, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__speed_limit, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__slip_angle_deg, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__last_gearshift_time_sec, 23, 23},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__is_in_gearshift_cooldown, 24, 24},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__gear_command, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__mpc_enabled, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__has_timeout, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__has_uninitialized_clock, 23, 23},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__timeout_clocks, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__uninitialized_clocks, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__FIELD_NAME__cycle_sec, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__RvcTelemetry__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__RvcTelemetry__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__RvcTelemetry__TYPE_NAME, 26, 26},
      {race_msgs__msg__RvcTelemetry__FIELDS, 27, 27},
    },
    {race_msgs__msg__RvcTelemetry__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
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
  "###########\n"
  "# Outputs #\n"
  "###########\n"
  "\n"
  "# Accelerator pedal position from 0 to 100.\n"
  "float32 throttle_cmd\n"
  "\n"
  "# Brake pedal position from 0 to 100.\n"
  "float32 brake_cmd\n"
  "\n"
  "# Steering wheel position from -100 to 100.\n"
  "float32 steering_cmd\n"
  "\n"
  "#################\n"
  "# Path Planning #\n"
  "#################\n"
  "\n"
  "# Commanded wayline delta from RDE, usually used in warm-up.\n"
  "float32 wayline_delta\n"
  "\n"
  "# Distance of lookahead (m)\n"
  "float32 lookahead_distance\n"
  "\n"
  "# Distance to projection on TTL\n"
  "float32 lateral_error\n"
  "\n"
  "# Index of lookahead waypoint\n"
  "float32 lookahead_index\n"
  "\n"
  "# Orthogonal projection of car position onto TTL\n"
  "float32 projection_x\n"
  "float32 projection_y\n"
  "\n"
  "# Lookahead position\n"
  "float32 lookahead_x\n"
  "float32 lookahead_y\n"
  "\n"
  "###########\n"
  "# Control #\n"
  "###########\n"
  "\n"
  "# Target speed is equal to speed limit most of the time. \n"
  "# If the lateral error is huge, it is the current speed (don't accelerate).\n"
  "# If timeout or emergency occurs, it is zero.\n"
  "float32 target_speed\n"
  "\n"
  "float32 target_lon_acc\n"
  "\n"
  "float32 target_lat_acc\n"
  "\n"
  "# Current speed from localization\n"
  "float32 current_speed\n"
  "\n"
  "# Speed limit commanded by RDE\n"
  "float32 speed_limit\n"
  "\n"
  "float32 slip_angle_deg\n"
  "\n"
  "###########\n"
  "# Gearbox #\n"
  "###########\n"
  "\n"
  "# Timestamp (sec) of the last gearshift request\n"
  "float32 last_gearshift_time_sec\n"
  "\n"
  "# After a gearshift request, there is a configurable amount of cooldown.\n"
  "bool is_in_gearshift_cooldown\n"
  "\n"
  "# Gear command\n"
  "int8 gear_command\n"
  "\n"
  "# If the MPC is enabled\n"
  "bool mpc_enabled\n"
  "\n"
  "###############\n"
  "# Diagnostics #\n"
  "###############\n"
  "\n"
  "# Something timed out in the last cycle\n"
  "bool has_timeout\n"
  "\n"
  "# Some watchdog has not been reset even once\n"
  "bool has_uninitialized_clock\n"
  "\n"
  "# Name of timed out stuffs\n"
  "string timeout_clocks\n"
  "\n"
  "# Name of uninitialized stuffs\n"
  "string uninitialized_clocks\n"
  "\n"
  "# Time of computation of the last cycle\n"
  "float32 cycle_sec";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__RvcTelemetry__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__RvcTelemetry__TYPE_NAME, 26, 26},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 1783, 1783},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__RvcTelemetry__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__RvcTelemetry__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
