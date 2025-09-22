// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/EngineReport.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/engine_report__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__EngineReport__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xee, 0x14, 0x55, 0xe1, 0x22, 0xc4, 0x7b, 0xa5,
      0xed, 0x9e, 0x83, 0x36, 0x95, 0xab, 0x7c, 0x4b,
      0x7c, 0x95, 0x45, 0x29, 0x80, 0x37, 0x37, 0xb1,
      0x52, 0xb2, 0x0a, 0x71, 0x4f, 0x9c, 0x0f, 0x09,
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

static char race_msgs__msg__EngineReport__TYPE_NAME[] = "race_msgs/msg/EngineReport";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char race_msgs__msg__EngineReport__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__EngineReport__FIELD_NAME__engine_on_status[] = "engine_on_status";
static char race_msgs__msg__EngineReport__FIELD_NAME__engine_run_switch_status[] = "engine_run_switch_status";
static char race_msgs__msg__EngineReport__FIELD_NAME__throttle_position[] = "throttle_position";
static char race_msgs__msg__EngineReport__FIELD_NAME__current_gear[] = "current_gear";
static char race_msgs__msg__EngineReport__FIELD_NAME__engine_rpm[] = "engine_rpm";
static char race_msgs__msg__EngineReport__FIELD_NAME__vehicle_speed_kmph[] = "vehicle_speed_kmph";
static char race_msgs__msg__EngineReport__FIELD_NAME__gear_shift_status[] = "gear_shift_status";
static char race_msgs__msg__EngineReport__FIELD_NAME__fuel_used[] = "fuel_used";
static char race_msgs__msg__EngineReport__FIELD_NAME__torque_at_wheels[] = "torque_at_wheels";

static rosidl_runtime_c__type_description__Field race_msgs__msg__EngineReport__FIELDS[] = {
  {
    {race_msgs__msg__EngineReport__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EngineReport__FIELD_NAME__engine_on_status, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EngineReport__FIELD_NAME__engine_run_switch_status, 24, 24},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EngineReport__FIELD_NAME__throttle_position, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EngineReport__FIELD_NAME__current_gear, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EngineReport__FIELD_NAME__engine_rpm, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EngineReport__FIELD_NAME__vehicle_speed_kmph, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EngineReport__FIELD_NAME__gear_shift_status, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EngineReport__FIELD_NAME__fuel_used, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EngineReport__FIELD_NAME__torque_at_wheels, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__EngineReport__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__EngineReport__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__EngineReport__TYPE_NAME, 26, 26},
      {race_msgs__msg__EngineReport__FIELDS, 10, 10},
    },
    {race_msgs__msg__EngineReport__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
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
  "bool engine_on_status\n"
  "# Run switch 1 implies fuel pumps are on and primed/priming\n"
  "# Run switch 0 implies pumps are off\n"
  "bool engine_run_switch_status\n"
  "float32 throttle_position\n"
  "int8 current_gear\n"
  "float32 engine_rpm\n"
  "float32 vehicle_speed_kmph\n"
  "# Gear shift status\n"
  "# 0: Uninitialised\n"
  "# 1: Ready to shift\n"
  "# 2: Locked Out\n"
  "# 3: Upshift in progress\n"
  "# 4: Downshift in progress\n"
  "int8 gear_shift_status\n"
  "float32 fuel_used\n"
  "float32 torque_at_wheels";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__EngineReport__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__EngineReport__TYPE_NAME, 26, 26},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 463, 463},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__EngineReport__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__EngineReport__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
