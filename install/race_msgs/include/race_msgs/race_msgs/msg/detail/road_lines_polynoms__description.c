// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/RoadLinesPolynoms.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/road_lines_polynoms__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__RoadLinesPolynoms__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x7f, 0x7e, 0x12, 0x4c, 0x79, 0x05, 0xa5, 0x8b,
      0x70, 0xfd, 0xac, 0x50, 0x54, 0xb8, 0x25, 0x4a,
      0xbd, 0x3c, 0x03, 0xd7, 0x14, 0x1b, 0x57, 0x57,
      0x31, 0x3e, 0x25, 0x0a, 0x9c, 0xee, 0x59, 0x92,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "race_msgs/msg/detail/road_line_polynom__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t race_msgs__msg__RoadLinePolynom__EXPECTED_HASH = {1, {
    0x5e, 0xb6, 0xbf, 0xcd, 0xc5, 0xc5, 0x9d, 0x9e,
    0x5d, 0x70, 0xb8, 0x2b, 0x45, 0xe4, 0x8e, 0xb2,
    0x3f, 0xdb, 0x8e, 0x6d, 0xc9, 0xcb, 0x56, 0xa4,
    0x1b, 0x84, 0x65, 0xdf, 0x52, 0xed, 0x89, 0x7c,
  }};
#endif

static char race_msgs__msg__RoadLinesPolynoms__TYPE_NAME[] = "race_msgs/msg/RoadLinesPolynoms";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char race_msgs__msg__RoadLinePolynom__TYPE_NAME[] = "race_msgs/msg/RoadLinePolynom";

// Define type names, field names, and default values
static char race_msgs__msg__RoadLinesPolynoms__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__RoadLinesPolynoms__FIELD_NAME__ego_vhl_id[] = "ego_vhl_id";
static char race_msgs__msg__RoadLinesPolynoms__FIELD_NAME__global_id[] = "global_id";
static char race_msgs__msg__RoadLinesPolynoms__FIELD_NAME__is_noisy[] = "is_noisy";
static char race_msgs__msg__RoadLinesPolynoms__FIELD_NAME__reference_frame[] = "reference_frame";
static char race_msgs__msg__RoadLinesPolynoms__FIELD_NAME__road_lines_polynoms_array[] = "road_lines_polynoms_array";
static char race_msgs__msg__RoadLinesPolynoms__FIELD_NAME__time_of_update[] = "time_of_update";

static rosidl_runtime_c__type_description__Field race_msgs__msg__RoadLinesPolynoms__FIELDS[] = {
  {
    {race_msgs__msg__RoadLinesPolynoms__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RoadLinesPolynoms__FIELD_NAME__ego_vhl_id, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RoadLinesPolynoms__FIELD_NAME__global_id, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RoadLinesPolynoms__FIELD_NAME__is_noisy, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RoadLinesPolynoms__FIELD_NAME__reference_frame, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RoadLinesPolynoms__FIELD_NAME__road_lines_polynoms_array, 25, 25},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      3,
      0,
      {race_msgs__msg__RoadLinePolynom__TYPE_NAME, 29, 29},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RoadLinesPolynoms__FIELD_NAME__time_of_update, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__RoadLinesPolynoms__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RoadLinePolynom__TYPE_NAME, 29, 29},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__RoadLinesPolynoms__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__RoadLinesPolynoms__TYPE_NAME, 31, 31},
      {race_msgs__msg__RoadLinesPolynoms__FIELDS, 7, 7},
    },
    {race_msgs__msg__RoadLinesPolynoms__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__RoadLinePolynom__EXPECTED_HASH, race_msgs__msg__RoadLinePolynom__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = race_msgs__msg__RoadLinePolynom__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "builtin_interfaces/Time stamp\n"
  "\n"
  "# The ID of the equipped vehicle\n"
  "int16 ego_vhl_id\n"
  "\n"
  "# Unique identifier of the line road markings sensor\n"
  "int32 global_id\n"
  "\n"
  "# Boolean value, true if the sent polynoms are noisy, false if not\n"
  "uint8 is_noisy\n"
  "\n"
  "int16 reference_frame\n"
  "\n"
  "# Array of structures describing each line polynom,\n"
  "# from left to the right of the ego-vehicle\n"
  "RoadLinePolynom[<=3] road_lines_polynoms_array\n"
  "\n"
  "# Time of update\n"
  "float64 time_of_update";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__RoadLinesPolynoms__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__RoadLinesPolynoms__TYPE_NAME, 31, 31},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 442, 442},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__RoadLinesPolynoms__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__RoadLinesPolynoms__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *race_msgs__msg__RoadLinePolynom__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
