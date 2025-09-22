// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/RppTelemetry.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/rpp_telemetry__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__RppTelemetry__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x5f, 0xdb, 0x74, 0xad, 0xa1, 0x89, 0x2e, 0x2f,
      0xa5, 0x20, 0x35, 0xc8, 0x97, 0x5f, 0x16, 0x2b,
      0x2a, 0x9a, 0xee, 0x0d, 0xbf, 0xe1, 0xad, 0x24,
      0xef, 0x5e, 0x7f, 0x98, 0x6b, 0x06, 0xce, 0x44,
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

static char race_msgs__msg__RppTelemetry__TYPE_NAME[] = "race_msgs/msg/RppTelemetry";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char race_msgs__msg__StopType__TYPE_NAME[] = "race_msgs/msg/StopType";
static char race_msgs__msg__StrategyType__TYPE_NAME[] = "race_msgs/msg/StrategyType";

// Define type names, field names, and default values
static char race_msgs__msg__RppTelemetry__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__x[] = "x";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__calculated_x[] = "calculated_x";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__y[] = "y";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__calculated_y[] = "calculated_y";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__speed[] = "speed";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__ttl_index[] = "ttl_index";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__is_pose_accurate[] = "is_pose_accurate";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__target_speed[] = "target_speed";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__stop_type[] = "stop_type";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__strategy_type[] = "strategy_type";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__is_ttc_missing[] = "is_ttc_missing";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__is_pose_missing[] = "is_pose_missing";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__is_objects_missing[] = "is_objects_missing";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__current_s[] = "current_s";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__current_d[] = "current_d";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__current_s_speed[] = "current_s_speed";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__current_d_speed[] = "current_d_speed";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__current_s_acc[] = "current_s_acc";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__current_d_acc[] = "current_d_acc";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__desired_s[] = "desired_s";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__desired_d[] = "desired_d";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__desired_speed[] = "desired_speed";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__desired_s_speed[] = "desired_s_speed";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__desired_d_speed[] = "desired_d_speed";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__desired_s_acc[] = "desired_s_acc";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__desired_d_acc[] = "desired_d_acc";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__n_paths_generated[] = "n_paths_generated";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__n_paths_non_existent[] = "n_paths_non_existent";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__n_paths_constraint_violated[] = "n_paths_constraint_violated";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__n_paths_collision[] = "n_paths_collision";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__n_paths_passed[] = "n_paths_passed";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__optimal_path_exists[] = "optimal_path_exists";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__any_acc_violated[] = "any_acc_violated";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__any_speed_violated[] = "any_speed_violated";
static char race_msgs__msg__RppTelemetry__FIELD_NAME__any_curv_violated[] = "any_curv_violated";

static rosidl_runtime_c__type_description__Field race_msgs__msg__RppTelemetry__FIELDS[] = {
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__x, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__calculated_x, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__y, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__calculated_y, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__speed, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__ttl_index, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__is_pose_accurate, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__target_speed, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__stop_type, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__StopType__TYPE_NAME, 22, 22},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__strategy_type, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__StrategyType__TYPE_NAME, 26, 26},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__is_ttc_missing, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__is_pose_missing, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__is_objects_missing, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__current_s, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__current_d, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__current_s_speed, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__current_d_speed, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__current_s_acc, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__current_d_acc, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__desired_s, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__desired_d, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__desired_speed, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__desired_s_speed, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__desired_d_speed, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__desired_s_acc, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__desired_d_acc, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__n_paths_generated, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__n_paths_non_existent, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__n_paths_constraint_violated, 27, 27},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__n_paths_collision, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__n_paths_passed, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__optimal_path_exists, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__any_acc_violated, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__any_speed_violated, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__FIELD_NAME__any_curv_violated, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__RppTelemetry__REFERENCED_TYPE_DESCRIPTIONS[] = {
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
race_msgs__msg__RppTelemetry__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__RppTelemetry__TYPE_NAME, 26, 26},
      {race_msgs__msg__RppTelemetry__FIELDS, 36, 36},
    },
    {race_msgs__msg__RppTelemetry__REFERENCED_TYPE_DESCRIPTIONS, 3, 3},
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
  "float64 x\n"
  "float64 calculated_x\n"
  "float64 y\n"
  "float64 calculated_y\n"
  "float64 speed\n"
  "uint8 ttl_index\n"
  "bool is_pose_accurate\n"
  "\n"
  "float64 target_speed\n"
  "StopType stop_type\n"
  "StrategyType strategy_type\n"
  "\n"
  "bool is_ttc_missing\n"
  "bool is_pose_missing\n"
  "bool is_objects_missing\n"
  "\n"
  "float64 current_s\n"
  "float64 current_d\n"
  "float64 current_s_speed\n"
  "float64 current_d_speed\n"
  "float64 current_s_acc\n"
  "float64 current_d_acc\n"
  "\n"
  "float64 desired_s\n"
  "float64 desired_d\n"
  "float64 desired_speed\n"
  "float64 desired_s_speed\n"
  "float64 desired_d_speed\n"
  "float64 desired_s_acc\n"
  "float64 desired_d_acc\n"
  "\n"
  "uint64 n_paths_generated\n"
  "uint64 n_paths_non_existent\n"
  "uint64 n_paths_constraint_violated\n"
  "uint64 n_paths_collision\n"
  "uint64 n_paths_passed\n"
  "bool optimal_path_exists\n"
  "bool any_acc_violated\n"
  "bool any_speed_violated\n"
  "bool any_curv_violated";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__RppTelemetry__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__RppTelemetry__TYPE_NAME, 26, 26},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 789, 789},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__RppTelemetry__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[4];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 4, 4};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__RppTelemetry__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *race_msgs__msg__StopType__get_individual_type_description_source(NULL);
    sources[3] = *race_msgs__msg__StrategyType__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
