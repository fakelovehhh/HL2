// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_auto_mapping_msgs:msg/MapPrimitive.idl
// generated code does not contain a copyright notice

#include "autoware_auto_mapping_msgs/msg/detail/map_primitive__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_mapping_msgs
const rosidl_type_hash_t *
autoware_auto_mapping_msgs__msg__MapPrimitive__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x59, 0x33, 0x8a, 0xcd, 0xb3, 0x87, 0xe9, 0x6d,
      0xbd, 0x29, 0x30, 0x4a, 0x7d, 0x45, 0x12, 0x8d,
      0x93, 0x2c, 0x67, 0xdd, 0x1a, 0x43, 0xe7, 0x21,
      0x88, 0x40, 0x3d, 0x7e, 0x73, 0xfa, 0x32, 0x74,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char autoware_auto_mapping_msgs__msg__MapPrimitive__TYPE_NAME[] = "autoware_auto_mapping_msgs/msg/MapPrimitive";

// Define type names, field names, and default values
static char autoware_auto_mapping_msgs__msg__MapPrimitive__FIELD_NAME__id[] = "id";
static char autoware_auto_mapping_msgs__msg__MapPrimitive__FIELD_NAME__primitive_type[] = "primitive_type";

static rosidl_runtime_c__type_description__Field autoware_auto_mapping_msgs__msg__MapPrimitive__FIELDS[] = {
  {
    {autoware_auto_mapping_msgs__msg__MapPrimitive__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_mapping_msgs__msg__MapPrimitive__FIELD_NAME__primitive_type, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_auto_mapping_msgs__msg__MapPrimitive__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_mapping_msgs__msg__MapPrimitive__TYPE_NAME, 43, 43},
      {autoware_auto_mapping_msgs__msg__MapPrimitive__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "#include \"std_msgs/msg/Header.idl\"\n"
  "\n"
  "module autoware_auto_mapping_msgs {\n"
  "  module msg {\n"
  "    @verbatim(language = \"comment\", text =\n"
  "      \"Map primitive information\")\n"
  "    struct MapPrimitive\n"
  "    {\n"
  "      int64 id;\n"
  "\n"
  "      @verbatim(language = \"comment\", text =\n"
  "        \"Type of primitive, such as lane, polygon, line.\")\n"
  "      @default(value = \"\")\n"
  "      string primitive_type;\n"
  "    };\n"
  "  };\n"
  "};";

static char idl_encoding[] = "idl";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_mapping_msgs__msg__MapPrimitive__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_mapping_msgs__msg__MapPrimitive__TYPE_NAME, 43, 43},
    {idl_encoding, 3, 3},
    {toplevel_type_raw_source, 387, 387},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_mapping_msgs__msg__MapPrimitive__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_mapping_msgs__msg__MapPrimitive__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
