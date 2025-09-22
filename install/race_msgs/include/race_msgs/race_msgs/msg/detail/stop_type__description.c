// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/StopType.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/stop_type__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__StopType__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x39, 0xd0, 0x72, 0x07, 0x8a, 0xd3, 0x33, 0x4c,
      0x46, 0x5c, 0xb8, 0x89, 0x1e, 0x5a, 0x42, 0x58,
      0x59, 0x18, 0x5e, 0x5d, 0x15, 0x6e, 0xfb, 0x60,
      0x1e, 0xc9, 0x74, 0xe3, 0x7d, 0x16, 0xa5, 0xb4,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char race_msgs__msg__StopType__TYPE_NAME[] = "race_msgs/msg/StopType";

// Define type names, field names, and default values
static char race_msgs__msg__StopType__FIELD_NAME__stop_type[] = "stop_type";

static rosidl_runtime_c__type_description__Field race_msgs__msg__StopType__FIELDS[] = {
  {
    {race_msgs__msg__StopType__FIELD_NAME__stop_type, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__StopType__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__StopType__TYPE_NAME, 22, 22},
      {race_msgs__msg__StopType__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 STOP_TYPE_NOMINAL=0\n"
  "uint8 STOP_TYPE_SAFE=1\n"
  "uint8 STOP_TYPE_IMMEDIATE=2\n"
  "uint8 STOP_TYPE_EMERGENCY=3\n"
  "\n"
  "#controls behavior when target speed is slower than current speed\n"
  "#\\t\\tValue\\tCode Logic\n"
  "#       0\\t\\tDecelerate using nominal speed rate limit.\n"
  "#       1\\t\\tDecelerate using nominal speed rate limit and stop\n"
  "#       2\\t\\tDecelerate as dynamically feasibly comming to a stop immediately\n"
  "#\\t\\t3       Stop immediately. Could require locking brakes\n"
  "uint8 stop_type";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__StopType__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__StopType__TYPE_NAME, 22, 22},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 457, 457},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__StopType__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__StopType__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
