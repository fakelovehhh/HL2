// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/PerceptionTelemetry.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/perception_telemetry__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__PerceptionTelemetry__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x8d, 0xf5, 0x8a, 0x6f, 0x61, 0x7a, 0xb2, 0xa3,
      0x4b, 0x8b, 0xb9, 0x02, 0x09, 0x82, 0x11, 0x5a,
      0x53, 0x78, 0x85, 0x22, 0xa3, 0x1d, 0x4d, 0xbe,
      0x9c, 0x76, 0xc1, 0x4c, 0xd9, 0x46, 0x86, 0x04,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "race_msgs/msg/detail/tracked_object_telemetry__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t race_msgs__msg__TrackedObjectTelemetry__EXPECTED_HASH = {1, {
    0xa5, 0xe3, 0xd7, 0x04, 0x9d, 0xff, 0x22, 0xe8,
    0x90, 0x29, 0xe8, 0x4c, 0xb5, 0x44, 0x0f, 0x28,
    0x26, 0x20, 0xe4, 0x2c, 0x73, 0x6a, 0xb1, 0xea,
    0xf4, 0xe3, 0x74, 0xf3, 0xc9, 0x76, 0x7e, 0x73,
  }};
#endif

static char race_msgs__msg__PerceptionTelemetry__TYPE_NAME[] = "race_msgs/msg/PerceptionTelemetry";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char race_msgs__msg__TrackedObjectTelemetry__TYPE_NAME[] = "race_msgs/msg/TrackedObjectTelemetry";

// Define type names, field names, and default values
static char race_msgs__msg__PerceptionTelemetry__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__PerceptionTelemetry__FIELD_NAME__objects[] = "objects";
static char race_msgs__msg__PerceptionTelemetry__FIELD_NAME__lat_pos[] = "lat_pos";
static char race_msgs__msg__PerceptionTelemetry__FIELD_NAME__long_pos[] = "long_pos";

static rosidl_runtime_c__type_description__Field race_msgs__msg__PerceptionTelemetry__FIELDS[] = {
  {
    {race_msgs__msg__PerceptionTelemetry__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionTelemetry__FIELD_NAME__objects, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {race_msgs__msg__TrackedObjectTelemetry__TYPE_NAME, 36, 36},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionTelemetry__FIELD_NAME__lat_pos, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionTelemetry__FIELD_NAME__long_pos, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__PerceptionTelemetry__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TrackedObjectTelemetry__TYPE_NAME, 36, 36},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__PerceptionTelemetry__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__PerceptionTelemetry__TYPE_NAME, 33, 33},
      {race_msgs__msg__PerceptionTelemetry__FIELDS, 4, 4},
    },
    {race_msgs__msg__PerceptionTelemetry__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__TrackedObjectTelemetry__EXPECTED_HASH, race_msgs__msg__TrackedObjectTelemetry__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = race_msgs__msg__TrackedObjectTelemetry__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "builtin_interfaces/Time stamp\n"
  "TrackedObjectTelemetry[] objects\n"
  "float64 lat_pos\n"
  "float64 long_pos";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__PerceptionTelemetry__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__PerceptionTelemetry__TYPE_NAME, 33, 33},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 95, 95},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__PerceptionTelemetry__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__PerceptionTelemetry__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *race_msgs__msg__TrackedObjectTelemetry__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
