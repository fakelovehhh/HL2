// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_planning_msgs:msg/LaneletSegment.idl
// generated code does not contain a copyright notice

#include "autoware_planning_msgs/msg/detail/lanelet_segment__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_planning_msgs
const rosidl_type_hash_t *
autoware_planning_msgs__msg__LaneletSegment__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x72, 0x30, 0x19, 0xec, 0x2e, 0x50, 0x59, 0xdb,
      0x25, 0xa3, 0xa8, 0xfb, 0xcb, 0xca, 0x87, 0x88,
      0x09, 0x5a, 0x17, 0x94, 0x57, 0xf4, 0xf3, 0xc0,
      0x31, 0xd0, 0xb0, 0x43, 0xba, 0x4a, 0x9e, 0x2b,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "autoware_planning_msgs/msg/detail/lanelet_primitive__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t autoware_planning_msgs__msg__LaneletPrimitive__EXPECTED_HASH = {1, {
    0x18, 0x23, 0xa1, 0xe6, 0x61, 0x27, 0x23, 0x81,
    0x45, 0x4d, 0x62, 0xc1, 0x10, 0x0d, 0x87, 0x1f,
    0x02, 0x71, 0xfe, 0xe3, 0x5a, 0x69, 0xab, 0x6b,
    0x78, 0x56, 0xc3, 0x37, 0x62, 0x16, 0x88, 0x25,
  }};
#endif

static char autoware_planning_msgs__msg__LaneletSegment__TYPE_NAME[] = "autoware_planning_msgs/msg/LaneletSegment";
static char autoware_planning_msgs__msg__LaneletPrimitive__TYPE_NAME[] = "autoware_planning_msgs/msg/LaneletPrimitive";

// Define type names, field names, and default values
static char autoware_planning_msgs__msg__LaneletSegment__FIELD_NAME__preferred_primitive[] = "preferred_primitive";
static char autoware_planning_msgs__msg__LaneletSegment__FIELD_NAME__primitives[] = "primitives";

static rosidl_runtime_c__type_description__Field autoware_planning_msgs__msg__LaneletSegment__FIELDS[] = {
  {
    {autoware_planning_msgs__msg__LaneletSegment__FIELD_NAME__preferred_primitive, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {autoware_planning_msgs__msg__LaneletPrimitive__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_planning_msgs__msg__LaneletSegment__FIELD_NAME__primitives, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {autoware_planning_msgs__msg__LaneletPrimitive__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_planning_msgs__msg__LaneletSegment__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {autoware_planning_msgs__msg__LaneletPrimitive__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_planning_msgs__msg__LaneletSegment__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_planning_msgs__msg__LaneletSegment__TYPE_NAME, 41, 41},
      {autoware_planning_msgs__msg__LaneletSegment__FIELDS, 2, 2},
    },
    {autoware_planning_msgs__msg__LaneletSegment__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&autoware_planning_msgs__msg__LaneletPrimitive__EXPECTED_HASH, autoware_planning_msgs__msg__LaneletPrimitive__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = autoware_planning_msgs__msg__LaneletPrimitive__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "autoware_planning_msgs/LaneletPrimitive preferred_primitive\n"
  "autoware_planning_msgs/LaneletPrimitive[] primitives";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_planning_msgs__msg__LaneletSegment__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_planning_msgs__msg__LaneletSegment__TYPE_NAME, 41, 41},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 113, 113},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_planning_msgs__msg__LaneletSegment__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_planning_msgs__msg__LaneletSegment__get_individual_type_description_source(NULL),
    sources[1] = *autoware_planning_msgs__msg__LaneletPrimitive__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
