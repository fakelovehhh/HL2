// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/RdeTelemetry.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/rde_telemetry__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__RdeTelemetry__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x4b, 0x50, 0x4f, 0x4c, 0x62, 0x32, 0xdf, 0xe5,
      0x0c, 0x65, 0xf5, 0x73, 0xf2, 0xd9, 0xdb, 0x61,
      0x2f, 0xb2, 0x79, 0xc5, 0x09, 0x13, 0x00, 0xd6,
      0x3e, 0x96, 0xae, 0xbc, 0x0e, 0xf8, 0x15, 0xd3,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "race_msgs/msg/detail/strategy_type__functions.h"
#include "race_msgs/msg/detail/stop_type__functions.h"
#include "race_msgs/msg/detail/tsp_telemetry__functions.h"
#include "race_msgs/msg/detail/target_trajectory_command__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t race_msgs__msg__StopType__EXPECTED_HASH = {1, {
    0x39, 0xd0, 0x72, 0x07, 0x8a, 0xd3, 0x33, 0x4c,
    0x46, 0x5c, 0xb8, 0x89, 0x1e, 0x5a, 0x42, 0x58,
    0x59, 0x18, 0x5e, 0x5d, 0x15, 0x6e, 0xfb, 0x60,
    0x1e, 0xc9, 0x74, 0xe3, 0x7d, 0x16, 0xa5, 0xb4,
  }};
static const rosidl_type_hash_t race_msgs__msg__StrategyType__EXPECTED_HASH = {1, {
    0x75, 0xc7, 0x7c, 0xd3, 0x37, 0xf9, 0x8e, 0xe2,
    0xfd, 0xf3, 0x00, 0xeb, 0xa6, 0x7b, 0x75, 0x67,
    0x01, 0x52, 0xe3, 0x85, 0x83, 0xa5, 0x01, 0x0f,
    0x6c, 0xa6, 0x65, 0xed, 0x6a, 0x49, 0xf4, 0xb2,
  }};
static const rosidl_type_hash_t race_msgs__msg__TargetTrajectoryCommand__EXPECTED_HASH = {1, {
    0x3c, 0xb9, 0x14, 0x60, 0xb1, 0x08, 0xe1, 0x74,
    0x09, 0xff, 0x23, 0xc3, 0x43, 0xc2, 0xf1, 0x2c,
    0x3a, 0xc3, 0xc6, 0xc1, 0x8a, 0x98, 0x6f, 0xee,
    0xab, 0x78, 0xaa, 0x8b, 0xb5, 0x83, 0x84, 0x97,
  }};
static const rosidl_type_hash_t race_msgs__msg__TspTelemetry__EXPECTED_HASH = {1, {
    0xb7, 0xd8, 0x21, 0x90, 0xf9, 0xc4, 0x3f, 0x30,
    0x22, 0xe4, 0x18, 0x54, 0xe5, 0xeb, 0x04, 0x97,
    0x0f, 0x3b, 0x02, 0xa9, 0x35, 0x72, 0xc3, 0x00,
    0x42, 0xdb, 0x31, 0xdd, 0xad, 0xe2, 0x16, 0x73,
  }};
#endif

static char race_msgs__msg__RdeTelemetry__TYPE_NAME[] = "race_msgs/msg/RdeTelemetry";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char race_msgs__msg__StopType__TYPE_NAME[] = "race_msgs/msg/StopType";
static char race_msgs__msg__StrategyType__TYPE_NAME[] = "race_msgs/msg/StrategyType";
static char race_msgs__msg__TargetTrajectoryCommand__TYPE_NAME[] = "race_msgs/msg/TargetTrajectoryCommand";
static char race_msgs__msg__TspTelemetry__TYPE_NAME[] = "race_msgs/msg/TspTelemetry";

// Define type names, field names, and default values
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__x[] = "x";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__y[] = "y";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__speed[] = "speed";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__is_pose_accurate[] = "is_pose_accurate";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__track_flag[] = "track_flag";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__vehicle_flag[] = "vehicle_flag";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__defender_target_speed[] = "defender_target_speed";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__emergency_stop_cmd[] = "emergency_stop_cmd";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__joystick_diff[] = "joystick_diff";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__pose_diff[] = "pose_diff";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__rc_diff[] = "rc_diff";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__opp_detections_diff[] = "opp_detections_diff";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__low_level_fault_diff[] = "low_level_fault_diff";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__ttl_index[] = "ttl_index";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__track_location[] = "track_location";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__distance_from_sf[] = "distance_from_sf";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__lap_percentage[] = "lap_percentage";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__waypoint_index[] = "waypoint_index";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__num_laps[] = "num_laps";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__lap_time[] = "lap_time";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__trajectory_command[] = "trajectory_command";
static char race_msgs__msg__RdeTelemetry__FIELD_NAME__tsp_telemetry[] = "tsp_telemetry";

static rosidl_runtime_c__type_description__Field race_msgs__msg__RdeTelemetry__FIELDS[] = {
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__x, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__y, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__speed, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__is_pose_accurate, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__track_flag, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__vehicle_flag, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__defender_target_speed, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__emergency_stop_cmd, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__joystick_diff, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__pose_diff, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__rc_diff, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__opp_detections_diff, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__low_level_fault_diff, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__ttl_index, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__track_location, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__distance_from_sf, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__lap_percentage, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__waypoint_index, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__num_laps, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__lap_time, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__trajectory_command, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TargetTrajectoryCommand__TYPE_NAME, 37, 37},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__FIELD_NAME__tsp_telemetry, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TspTelemetry__TYPE_NAME, 26, 26},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__RdeTelemetry__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__StopType__TYPE_NAME, 22, 22},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__StrategyType__TYPE_NAME, 26, 26},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__TYPE_NAME, 37, 37},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TspTelemetry__TYPE_NAME, 26, 26},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__RdeTelemetry__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__RdeTelemetry__TYPE_NAME, 26, 26},
      {race_msgs__msg__RdeTelemetry__FIELDS, 23, 23},
    },
    {race_msgs__msg__RdeTelemetry__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__StopType__EXPECTED_HASH, race_msgs__msg__StopType__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = race_msgs__msg__StopType__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__StrategyType__EXPECTED_HASH, race_msgs__msg__StrategyType__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = race_msgs__msg__StrategyType__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__TargetTrajectoryCommand__EXPECTED_HASH, race_msgs__msg__TargetTrajectoryCommand__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = race_msgs__msg__TargetTrajectoryCommand__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__TspTelemetry__EXPECTED_HASH, race_msgs__msg__TspTelemetry__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = race_msgs__msg__TspTelemetry__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "builtin_interfaces/Time stamp\n"
  "\n"
  "float64 x\n"
  "float64 y\n"
  "float64 speed\n"
  "bool is_pose_accurate\n"
  "\n"
  "uint8 track_flag\n"
  "uint8 vehicle_flag\n"
  "float64 defender_target_speed\n"
  "\n"
  "bool emergency_stop_cmd\n"
  "\n"
  "float64 joystick_diff\n"
  "float64 pose_diff\n"
  "float64 rc_diff\n"
  "float64 opp_detections_diff\n"
  "float64 low_level_fault_diff\n"
  "\n"
  "uint8 ttl_index\n"
  "uint8 track_location\n"
  "float64 distance_from_sf\n"
  "float64 lap_percentage\n"
  "uint64 waypoint_index\n"
  "\n"
  "uint8 num_laps\n"
  "float64 lap_time\n"
  "\n"
  "TargetTrajectoryCommand trajectory_command\n"
  "TspTelemetry tsp_telemetry";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__RdeTelemetry__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__RdeTelemetry__TYPE_NAME, 26, 26},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 504, 504},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__RdeTelemetry__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__RdeTelemetry__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *race_msgs__msg__StopType__get_individual_type_description_source(NULL);
    sources[3] = *race_msgs__msg__StrategyType__get_individual_type_description_source(NULL);
    sources[4] = *race_msgs__msg__TargetTrajectoryCommand__get_individual_type_description_source(NULL);
    sources[5] = *race_msgs__msg__TspTelemetry__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
