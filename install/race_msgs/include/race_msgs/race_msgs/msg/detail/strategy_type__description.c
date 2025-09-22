// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/StrategyType.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/strategy_type__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__StrategyType__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x75, 0xc7, 0x7c, 0xd3, 0x37, 0xf9, 0x8e, 0xe2,
      0xfd, 0xf3, 0x00, 0xeb, 0xa6, 0x7b, 0x75, 0x67,
      0x01, 0x52, 0xe3, 0x85, 0x83, 0xa5, 0x01, 0x0f,
      0x6c, 0xa6, 0x65, 0xed, 0x6a, 0x49, 0xf4, 0xb2,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char race_msgs__msg__StrategyType__TYPE_NAME[] = "race_msgs/msg/StrategyType";

// Define type names, field names, and default values
static char race_msgs__msg__StrategyType__FIELD_NAME__strategy_type[] = "strategy_type";
static char race_msgs__msg__StrategyType__FIELD_NAME__width_type[] = "width_type";

static rosidl_runtime_c__type_description__Field race_msgs__msg__StrategyType__FIELDS[] = {
  {
    {race_msgs__msg__StrategyType__FIELD_NAME__strategy_type, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__StrategyType__FIELD_NAME__width_type, 10, 10},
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
race_msgs__msg__StrategyType__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__StrategyType__TYPE_NAME, 26, 26},
      {race_msgs__msg__StrategyType__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 CRUISE_CONTROL=0\n"
  "uint8 FOLLOW_MODE=1\n"
  "\n"
  "uint8 strategy_type\n"
  "\n"
  "uint8 ENTIRE_TRACK=0\n"
  "uint8 LEFT_HALF=1\n"
  "uint8 RIGHT_HALF=2\n"
  "\n"
  "uint8 width_type";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__StrategyType__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__StrategyType__TYPE_NAME, 26, 26},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 140, 140},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__StrategyType__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__StrategyType__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
