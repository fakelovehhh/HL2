// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/BrakeReport.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/brake_report__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__BrakeReport__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x1c, 0x0a, 0x9f, 0x09, 0x48, 0x34, 0xed, 0x0f,
      0x98, 0x7f, 0x2b, 0xd3, 0xeb, 0xa3, 0x00, 0xc2,
      0xb7, 0xd8, 0xb7, 0xd9, 0x0e, 0x16, 0xfc, 0x51,
      0x72, 0xf1, 0x66, 0x16, 0x80, 0xe2, 0xbb, 0x43,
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

static char race_msgs__msg__BrakeReport__TYPE_NAME[] = "race_msgs/msg/BrakeReport";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char race_msgs__msg__BrakeReport__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__BrakeReport__FIELD_NAME__brake_cmd[] = "brake_cmd";
static char race_msgs__msg__BrakeReport__FIELD_NAME__brake_pressure_psi[] = "brake_pressure_psi";
static char race_msgs__msg__BrakeReport__FIELD_NAME__fault_brake_system[] = "fault_brake_system";
static char race_msgs__msg__BrakeReport__FIELD_NAME__brake_pressure_fdbk_front[] = "brake_pressure_fdbk_front";
static char race_msgs__msg__BrakeReport__FIELD_NAME__brake_pressure_fdbk_rear[] = "brake_pressure_fdbk_rear";
static char race_msgs__msg__BrakeReport__FIELD_NAME__brk_pressure_fdbk_counter[] = "brk_pressure_fdbk_counter";
static char race_msgs__msg__BrakeReport__FIELD_NAME__brake_temp_fl[] = "brake_temp_fl";
static char race_msgs__msg__BrakeReport__FIELD_NAME__brake_temp_fr[] = "brake_temp_fr";
static char race_msgs__msg__BrakeReport__FIELD_NAME__brake_temp_rl[] = "brake_temp_rl";
static char race_msgs__msg__BrakeReport__FIELD_NAME__brake_temp_rr[] = "brake_temp_rr";

static rosidl_runtime_c__type_description__Field race_msgs__msg__BrakeReport__FIELDS[] = {
  {
    {race_msgs__msg__BrakeReport__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__BrakeReport__FIELD_NAME__brake_cmd, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__BrakeReport__FIELD_NAME__brake_pressure_psi, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__BrakeReport__FIELD_NAME__fault_brake_system, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__BrakeReport__FIELD_NAME__brake_pressure_fdbk_front, 25, 25},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__BrakeReport__FIELD_NAME__brake_pressure_fdbk_rear, 24, 24},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__BrakeReport__FIELD_NAME__brk_pressure_fdbk_counter, 25, 25},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__BrakeReport__FIELD_NAME__brake_temp_fl, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__BrakeReport__FIELD_NAME__brake_temp_fr, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__BrakeReport__FIELD_NAME__brake_temp_rl, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__BrakeReport__FIELD_NAME__brake_temp_rr, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__BrakeReport__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__BrakeReport__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__BrakeReport__TYPE_NAME, 25, 25},
      {race_msgs__msg__BrakeReport__FIELDS, 11, 11},
    },
    {race_msgs__msg__BrakeReport__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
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
  "float32 brake_cmd # 0-100\n"
  "float32 brake_pressure_psi\n"
  "bool fault_brake_system\n"
  "\n"
  "#actual values\n"
  "uint16 brake_pressure_fdbk_front\n"
  "uint16 brake_pressure_fdbk_rear\n"
  "uint8 brk_pressure_fdbk_counter\n"
  "\n"
  "float64 brake_temp_fl\n"
  "float64 brake_temp_fr\n"
  "float64 brake_temp_rl\n"
  "float64 brake_temp_rr";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__BrakeReport__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__BrakeReport__TYPE_NAME, 25, 25},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 310, 310},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__BrakeReport__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__BrakeReport__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
