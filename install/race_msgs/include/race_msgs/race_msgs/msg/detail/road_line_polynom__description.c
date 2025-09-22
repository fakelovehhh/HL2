// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/RoadLinePolynom.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/road_line_polynom__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__RoadLinePolynom__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x5e, 0xb6, 0xbf, 0xcd, 0xc5, 0xc5, 0x9d, 0x9e,
      0x5d, 0x70, 0xb8, 0x2b, 0x45, 0xe4, 0x8e, 0xb2,
      0x3f, 0xdb, 0x8e, 0x6d, 0xc9, 0xcb, 0x56, 0xa4,
      0x1b, 0x84, 0x65, 0xdf, 0x52, 0xed, 0x89, 0x7c,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char race_msgs__msg__RoadLinePolynom__TYPE_NAME[] = "race_msgs/msg/RoadLinePolynom";

// Define type names, field names, and default values
static char race_msgs__msg__RoadLinePolynom__FIELD_NAME__line_id[] = "line_id";
static char race_msgs__msg__RoadLinePolynom__FIELD_NAME__c0[] = "c0";
static char race_msgs__msg__RoadLinePolynom__FIELD_NAME__c1[] = "c1";
static char race_msgs__msg__RoadLinePolynom__FIELD_NAME__c2[] = "c2";
static char race_msgs__msg__RoadLinePolynom__FIELD_NAME__c3[] = "c3";
static char race_msgs__msg__RoadLinePolynom__FIELD_NAME__curvature_radius[] = "curvature_radius";
static char race_msgs__msg__RoadLinePolynom__FIELD_NAME__estimated_curvature_radius[] = "estimated_curvature_radius";

static rosidl_runtime_c__type_description__Field race_msgs__msg__RoadLinePolynom__FIELDS[] = {
  {
    {race_msgs__msg__RoadLinePolynom__FIELD_NAME__line_id, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RoadLinePolynom__FIELD_NAME__c0, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RoadLinePolynom__FIELD_NAME__c1, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RoadLinePolynom__FIELD_NAME__c2, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RoadLinePolynom__FIELD_NAME__c3, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RoadLinePolynom__FIELD_NAME__curvature_radius, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RoadLinePolynom__FIELD_NAME__estimated_curvature_radius, 26, 26},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__RoadLinePolynom__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__RoadLinePolynom__TYPE_NAME, 29, 29},
      {race_msgs__msg__RoadLinePolynom__FIELDS, 7, 7},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# The ID of the line\n"
  "int16 line_id\n"
  "\n"
  "# The polynomial coefficients\n"
  "float64 c0\n"
  "float64 c1\n"
  "float64 c2\n"
  "float64 c3\n"
  "\n"
  "# The line curvature radius, got from the RND data. If the line is straight,\n"
  "# then this field is set to 99000.0 (infinite curve radius)\n"
  "float64 curvature_radius\n"
  "\n"
  "# 1/2c2, or 99000.0 (infinite curve radius) if c2=0.\n"
  "float64 estimated_curvature_radius";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__RoadLinePolynom__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__RoadLinePolynom__TYPE_NAME, 29, 29},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 362, 362},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__RoadLinePolynom__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__RoadLinePolynom__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
