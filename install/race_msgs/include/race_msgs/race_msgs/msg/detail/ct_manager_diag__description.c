// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/CtManagerDiag.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/ct_manager_diag__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__CtManagerDiag__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x52, 0x7e, 0xe5, 0xf8, 0xa6, 0x73, 0x20, 0xcd,
      0xdf, 0x19, 0x0e, 0x2c, 0x60, 0xbc, 0x76, 0x2a,
      0xd0, 0xca, 0x72, 0xcf, 0x86, 0x47, 0xf8, 0xa0,
      0x5f, 0x8e, 0x64, 0xff, 0x2e, 0x47, 0x82, 0xb8,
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

static char race_msgs__msg__CtManagerDiag__TYPE_NAME[] = "race_msgs/msg/CtManagerDiag";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char race_msgs__msg__CtManagerDiag__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__CtManagerDiag__FIELD_NAME__num_cycles_purple_flag[] = "num_cycles_purple_flag";
static char race_msgs__msg__CtManagerDiag__FIELD_NAME__num_emergency_stop[] = "num_emergency_stop";
static char race_msgs__msg__CtManagerDiag__FIELD_NAME__num_cycles_missing_raptor_cmd[] = "num_cycles_missing_raptor_cmd";
static char race_msgs__msg__CtManagerDiag__FIELD_NAME__num_cycles_raptor_error[] = "num_cycles_raptor_error";

static rosidl_runtime_c__type_description__Field race_msgs__msg__CtManagerDiag__FIELDS[] = {
  {
    {race_msgs__msg__CtManagerDiag__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__CtManagerDiag__FIELD_NAME__num_cycles_purple_flag, 22, 22},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__CtManagerDiag__FIELD_NAME__num_emergency_stop, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__CtManagerDiag__FIELD_NAME__num_cycles_missing_raptor_cmd, 29, 29},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__CtManagerDiag__FIELD_NAME__num_cycles_raptor_error, 23, 23},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__CtManagerDiag__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__CtManagerDiag__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__CtManagerDiag__TYPE_NAME, 27, 27},
      {race_msgs__msg__CtManagerDiag__FIELDS, 5, 5},
    },
    {race_msgs__msg__CtManagerDiag__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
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
  "# Data for debugging\n"
  "uint16 num_cycles_purple_flag\n"
  "uint16 num_emergency_stop\n"
  "uint16 num_cycles_missing_raptor_cmd\n"
  "uint16 num_cycles_raptor_error";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__CtManagerDiag__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__CtManagerDiag__TYPE_NAME, 27, 27},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 176, 176},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__CtManagerDiag__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__CtManagerDiag__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
