// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/LqgTelemetry.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/lqg_telemetry__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__LqgTelemetry__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xb0, 0x14, 0xc8, 0x40, 0x2d, 0x98, 0x8c, 0xd9,
      0x0a, 0xff, 0xcc, 0x31, 0xd6, 0xb7, 0x31, 0x49,
      0x96, 0x4c, 0xc8, 0x6c, 0x59, 0x82, 0x1a, 0x07,
      0xd6, 0x56, 0xcd, 0xcd, 0xd1, 0x3b, 0x44, 0x35,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "race_msgs/msg/detail/vehicle_control_command__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t race_msgs__msg__VehicleControlCommand__EXPECTED_HASH = {1, {
    0xa1, 0xe8, 0xc8, 0x5a, 0x37, 0x10, 0x88, 0x99,
    0x7a, 0x55, 0x6c, 0x25, 0xe6, 0x6a, 0xa4, 0x05,
    0x46, 0xca, 0xe5, 0x1f, 0x16, 0x23, 0xcf, 0x1e,
    0x8a, 0xb4, 0x07, 0x9e, 0x3e, 0x0a, 0x2c, 0x1b,
  }};
#endif

static char race_msgs__msg__LqgTelemetry__TYPE_NAME[] = "race_msgs/msg/LqgTelemetry";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char race_msgs__msg__VehicleControlCommand__TYPE_NAME[] = "race_msgs/msg/VehicleControlCommand";

// Define type names, field names, and default values
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__input_control_cmd[] = "input_control_cmd";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_delta[] = "lqg_delta";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__d_ff[] = "d_ff";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_speed[] = "lqg_speed";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_e_cg[] = "lqg_e_cg";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_e_cg_dot[] = "lqg_e_cg_dot";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_theta_e[] = "lqg_theta_e";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_theta_e_dot[] = "lqg_theta_e_dot";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__future_curvature[] = "future_curvature";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_e_cg_hat[] = "lqg_e_cg_hat";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_e_cg_dot_hat[] = "lqg_e_cg_dot_hat";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_theta_e_hat[] = "lqg_theta_e_hat";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_theta_e_dot_hat[] = "lqg_theta_e_dot_hat";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__yaw[] = "yaw";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__yaw_rate[] = "yaw_rate";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__vx[] = "vx";
static char race_msgs__msg__LqgTelemetry__FIELD_NAME__vy[] = "vy";

static rosidl_runtime_c__type_description__Field race_msgs__msg__LqgTelemetry__FIELDS[] = {
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__input_control_cmd, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__VehicleControlCommand__TYPE_NAME, 35, 35},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_delta, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__d_ff, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_speed, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_e_cg, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_e_cg_dot, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_theta_e, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_theta_e_dot, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__future_curvature, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_e_cg_hat, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_e_cg_dot_hat, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_theta_e_hat, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__lqg_theta_e_dot_hat, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__yaw, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__yaw_rate, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__vx, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__LqgTelemetry__FIELD_NAME__vy, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__LqgTelemetry__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleControlCommand__TYPE_NAME, 35, 35},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__LqgTelemetry__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__LqgTelemetry__TYPE_NAME, 26, 26},
      {race_msgs__msg__LqgTelemetry__FIELDS, 18, 18},
    },
    {race_msgs__msg__LqgTelemetry__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__VehicleControlCommand__EXPECTED_HASH, race_msgs__msg__VehicleControlCommand__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = race_msgs__msg__VehicleControlCommand__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "builtin_interfaces/Time stamp\n"
  "\n"
  "VehicleControlCommand input_control_cmd\n"
  "\n"
  "float64 lqg_delta\n"
  "float64 d_ff\n"
  "float64 lqg_speed\n"
  "float64 lqg_e_cg\n"
  "float64 lqg_e_cg_dot\n"
  "float64 lqg_theta_e\n"
  "float64 lqg_theta_e_dot\n"
  "float64 future_curvature\n"
  "float64 lqg_e_cg_hat\n"
  "float64 lqg_e_cg_dot_hat\n"
  "float64 lqg_theta_e_hat\n"
  "float64 lqg_theta_e_dot_hat\n"
  "float64 yaw\n"
  "float64 yaw_rate\n"
  "float64 vx\n"
  "float64 vy";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__LqgTelemetry__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__LqgTelemetry__TYPE_NAME, 26, 26},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 377, 377},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__LqgTelemetry__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__LqgTelemetry__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *race_msgs__msg__VehicleControlCommand__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
