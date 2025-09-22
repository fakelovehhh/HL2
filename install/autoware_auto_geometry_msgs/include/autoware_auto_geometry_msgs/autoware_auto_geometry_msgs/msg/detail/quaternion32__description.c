// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_auto_geometry_msgs:msg/Quaternion32.idl
// generated code does not contain a copyright notice

#include "autoware_auto_geometry_msgs/msg/detail/quaternion32__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_geometry_msgs
const rosidl_type_hash_t *
autoware_auto_geometry_msgs__msg__Quaternion32__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x5a, 0x8c, 0x35, 0x3f, 0xe4, 0x96, 0xbb, 0x25,
      0x94, 0x93, 0x63, 0x4b, 0x56, 0x6c, 0x5c, 0x9e,
      0x99, 0xb2, 0xba, 0xda, 0x40, 0xd3, 0xe7, 0x43,
      0x20, 0x11, 0xf0, 0x09, 0x20, 0x89, 0xbc, 0xcf,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char autoware_auto_geometry_msgs__msg__Quaternion32__TYPE_NAME[] = "autoware_auto_geometry_msgs/msg/Quaternion32";

// Define type names, field names, and default values
static char autoware_auto_geometry_msgs__msg__Quaternion32__FIELD_NAME__x[] = "x";
static char autoware_auto_geometry_msgs__msg__Quaternion32__DEFAULT_VALUE__x[] = "0.0";
static char autoware_auto_geometry_msgs__msg__Quaternion32__FIELD_NAME__y[] = "y";
static char autoware_auto_geometry_msgs__msg__Quaternion32__DEFAULT_VALUE__y[] = "0.0";
static char autoware_auto_geometry_msgs__msg__Quaternion32__FIELD_NAME__z[] = "z";
static char autoware_auto_geometry_msgs__msg__Quaternion32__DEFAULT_VALUE__z[] = "0.0";
static char autoware_auto_geometry_msgs__msg__Quaternion32__FIELD_NAME__w[] = "w";
static char autoware_auto_geometry_msgs__msg__Quaternion32__DEFAULT_VALUE__w[] = "1.0";

static rosidl_runtime_c__type_description__Field autoware_auto_geometry_msgs__msg__Quaternion32__FIELDS[] = {
  {
    {autoware_auto_geometry_msgs__msg__Quaternion32__FIELD_NAME__x, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_geometry_msgs__msg__Quaternion32__DEFAULT_VALUE__x, 3, 3},
  },
  {
    {autoware_auto_geometry_msgs__msg__Quaternion32__FIELD_NAME__y, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_geometry_msgs__msg__Quaternion32__DEFAULT_VALUE__y, 3, 3},
  },
  {
    {autoware_auto_geometry_msgs__msg__Quaternion32__FIELD_NAME__z, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_geometry_msgs__msg__Quaternion32__DEFAULT_VALUE__z, 3, 3},
  },
  {
    {autoware_auto_geometry_msgs__msg__Quaternion32__FIELD_NAME__w, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_geometry_msgs__msg__Quaternion32__DEFAULT_VALUE__w, 3, 3},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_auto_geometry_msgs__msg__Quaternion32__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_geometry_msgs__msg__Quaternion32__TYPE_NAME, 44, 44},
      {autoware_auto_geometry_msgs__msg__Quaternion32__FIELDS, 4, 4},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "module autoware_auto_geometry_msgs {\n"
  "  module msg {\n"
  "    @verbatim (language=\"comment\", text=\n"
  "      \" Represents rotation, but with less precision than the message in common_interfaces\")\n"
  "    struct Quaternion32 {\n"
  "      @default (value=0.0)\n"
  "      float x;\n"
  "\n"
  "      @default (value=0.0)\n"
  "      float y;\n"
  "\n"
  "      @default (value=0.0)\n"
  "      float z;\n"
  "\n"
  "      @default (value=1.0)\n"
  "      float w;\n"
  "    };\n"
  "  };\n"
  "};";

static char idl_encoding[] = "idl";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_geometry_msgs__msg__Quaternion32__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_geometry_msgs__msg__Quaternion32__TYPE_NAME, 44, 44},
    {idl_encoding, 3, 3},
    {toplevel_type_raw_source, 398, 398},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_geometry_msgs__msg__Quaternion32__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_geometry_msgs__msg__Quaternion32__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
