// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/FaultReport.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/fault_report__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__FaultReport__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xb2, 0x62, 0x34, 0x5d, 0x2c, 0xc3, 0x9f, 0x1b,
      0x80, 0x29, 0x4d, 0x56, 0x85, 0xde, 0x2a, 0x9a,
      0x1b, 0x48, 0x54, 0x30, 0xd5, 0x22, 0x98, 0x11,
      0xa3, 0x25, 0xd5, 0x88, 0x1c, 0x0f, 0x6b, 0x2a,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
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
#endif

static char race_msgs__msg__FaultReport__TYPE_NAME[] = "race_msgs/msg/FaultReport";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char race_msgs__msg__StopType__TYPE_NAME[] = "race_msgs/msg/StopType";

// Define type names, field names, and default values
static char race_msgs__msg__FaultReport__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__FaultReport__FIELD_NAME__stop_type[] = "stop_type";
static char race_msgs__msg__FaultReport__FIELD_NAME__reason[] = "reason";

static rosidl_runtime_c__type_description__Field race_msgs__msg__FaultReport__FIELDS[] = {
  {
    {race_msgs__msg__FaultReport__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__FaultReport__FIELD_NAME__stop_type, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__StopType__TYPE_NAME, 22, 22},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__FaultReport__FIELD_NAME__reason, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__FaultReport__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__StopType__TYPE_NAME, 22, 22},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__FaultReport__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__FaultReport__TYPE_NAME, 25, 25},
      {race_msgs__msg__FaultReport__FIELDS, 3, 3},
    },
    {race_msgs__msg__FaultReport__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__StopType__EXPECTED_HASH, race_msgs__msg__StopType__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = race_msgs__msg__StopType__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "builtin_interfaces/Time stamp\n"
  "\n"
  "StopType stop_type\n"
  "string reason";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__FaultReport__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__FaultReport__TYPE_NAME, 25, 25},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 63, 63},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__FaultReport__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__FaultReport__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *race_msgs__msg__StopType__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
