// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/TargetTrajectoryCommand.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/target_trajectory_command__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__TargetTrajectoryCommand__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x3c, 0xb9, 0x14, 0x60, 0xb1, 0x08, 0xe1, 0x74,
      0x09, 0xff, 0x23, 0xc3, 0x43, 0xc2, 0xf1, 0x2c,
      0x3a, 0xc3, 0xc6, 0xc1, 0x8a, 0x98, 0x6f, 0xee,
      0xab, 0x78, 0xaa, 0x8b, 0xb5, 0x83, 0x84, 0x97,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "race_msgs/msg/detail/strategy_type__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "race_msgs/msg/detail/stop_type__functions.h"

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
#endif

static char race_msgs__msg__TargetTrajectoryCommand__TYPE_NAME[] = "race_msgs/msg/TargetTrajectoryCommand";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char race_msgs__msg__StopType__TYPE_NAME[] = "race_msgs/msg/StopType";
static char race_msgs__msg__StrategyType__TYPE_NAME[] = "race_msgs/msg/StrategyType";

// Define type names, field names, and default values
static char race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__current_ttl_index[] = "current_ttl_index";
static char race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__waypoint_index[] = "waypoint_index";
static char race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__target_speed[] = "target_speed";
static char race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__target_waypoint_scale[] = "target_waypoint_scale";
static char race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__target_gap[] = "target_gap";
static char race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__rival_car_exists[] = "rival_car_exists";
static char race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__rival_car_speed[] = "rival_car_speed";
static char race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__rival_car_gap[] = "rival_car_gap";
static char race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__target_speed_rate[] = "target_speed_rate";
static char race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__wayline_delta[] = "wayline_delta";
static char race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__push2pass_cmd[] = "push2pass_cmd";
static char race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__stop_type[] = "stop_type";
static char race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__strategy_type[] = "strategy_type";
static char race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__in_pit_ttl[] = "in_pit_ttl";

static rosidl_runtime_c__type_description__Field race_msgs__msg__TargetTrajectoryCommand__FIELDS[] = {
  {
    {race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__current_ttl_index, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__waypoint_index, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__target_speed, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__target_waypoint_scale, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__target_gap, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__rival_car_exists, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__rival_car_speed, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__rival_car_gap, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__target_speed_rate, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__wayline_delta, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__push2pass_cmd, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__stop_type, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__StopType__TYPE_NAME, 22, 22},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__strategy_type, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__StrategyType__TYPE_NAME, 26, 26},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__FIELD_NAME__in_pit_ttl, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__TargetTrajectoryCommand__REFERENCED_TYPE_DESCRIPTIONS[] = {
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
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__TargetTrajectoryCommand__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__TargetTrajectoryCommand__TYPE_NAME, 37, 37},
      {race_msgs__msg__TargetTrajectoryCommand__FIELDS, 15, 15},
    },
    {race_msgs__msg__TargetTrajectoryCommand__REFERENCED_TYPE_DESCRIPTIONS, 3, 3},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__StopType__EXPECTED_HASH, race_msgs__msg__StopType__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = race_msgs__msg__StopType__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__StrategyType__EXPECTED_HASH, race_msgs__msg__StrategyType__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = race_msgs__msg__StrategyType__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "builtin_interfaces/Time stamp\n"
  "\n"
  "#6.2.3\\tAppendix B3 \\xe2\\x80\\x93 Vehicle Path Trajectory Update (VPTU) Message\n"
  "#Each cycle the RPC will pass 6 variables to the RVC.  The RPC will determine the desired TTL, Waypoint Index, Target speed, TTL transition state, Target Transition distance, and Trajectory Line Optimizer flag. The variable names and structure are as follows.\n"
  "#a.\\tCurrent_TTL_Index (Int32, index of the desired TTL within the TTL_Init_Array)\n"
  "#b.\\tWaypoint_Index (Int32, (Index of the waypoint the Ego in currently at within the current TTL)\n"
  "#c.\\tTarget_Speed (float64, speed controlled based on table below)#\n"
  "#\\t\\tValue\\tCode Logic\n"
  "#       0\\t\\tDrive to TTL WP Target Speed (index 14) unless RLO_Flag is true\n"
  "#\\t\\t>0\\tDrive to the given value of Target_Speed = n\n"
  "#d.\\tWaylineDelta (float64, desired distance from waypoint\n"
  "\n"
  "#index of the desired TTL within the TTL_Init_Array\n"
  "uint8 current_ttl_index\n"
  "\n"
  "#Index of the waypoint the Ego in currently at within the current TTL\n"
  "int32 waypoint_index\n"
  "\n"
  "#speed controlled based on table below\n"
  "#\\t\\tValue\\tCode Logic\n"
  "#       0\\t\\tDrive to TTL WP Target Speed (index 14) unless RLO_Flag is true\n"
  "#\\t\\t>0\\tDrive to the given value of Target_Speed = n\n"
  "float64 target_speed\n"
  "# Multiplier b/w 0-1\n"
  "float64 target_waypoint_scale\n"
  "\n"
  "float64 target_gap\n"
  "bool rival_car_exists\n"
  "float64 rival_car_speed\n"
  "float64 rival_car_gap\n"
  "\n"
  "# requested acceleration rate to hit the target speed\n"
  "# if 0 then ignore\n"
  "float64 target_speed_rate\n"
  "\n"
  "#desired distance from waypoint\n"
  "float64 wayline_delta\n"
  "\n"
  "bool push2pass_cmd\n"
  "\n"
  "StopType stop_type\n"
  "\n"
  "StrategyType strategy_type\n"
  "\n"
  "# If the car is in the pit\n"
  "bool in_pit_ttl";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__TargetTrajectoryCommand__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__TargetTrajectoryCommand__TYPE_NAME, 37, 37},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 1591, 1591},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__TargetTrajectoryCommand__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[4];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 4, 4};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__TargetTrajectoryCommand__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *race_msgs__msg__StopType__get_individual_type_description_source(NULL);
    sources[3] = *race_msgs__msg__StrategyType__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
