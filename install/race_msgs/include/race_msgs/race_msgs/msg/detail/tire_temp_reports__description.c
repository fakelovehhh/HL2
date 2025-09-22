// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/TireTempReports.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/tire_temp_reports__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__TireTempReports__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x65, 0xa9, 0x7d, 0xbb, 0x8d, 0x45, 0x35, 0xf5,
      0x65, 0x16, 0x92, 0x41, 0x31, 0x27, 0x05, 0x9f,
      0x14, 0xde, 0xf3, 0xc2, 0xd6, 0xbb, 0x8d, 0x91,
      0xbf, 0x4d, 0xdf, 0x18, 0xf0, 0x93, 0x1f, 0xcd,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "race_msgs/msg/detail/tire_temp_report__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t race_msgs__msg__TireTempReport__EXPECTED_HASH = {1, {
    0x1d, 0xba, 0x61, 0xe7, 0x35, 0x72, 0xd7, 0x88,
    0x78, 0x8b, 0xb7, 0x81, 0x44, 0xa9, 0x9b, 0xc1,
    0xfe, 0xd0, 0x7e, 0x76, 0xc3, 0xb3, 0x07, 0x89,
    0x9a, 0x1b, 0xc3, 0xab, 0xd5, 0xea, 0xb1, 0x47,
  }};
#endif

static char race_msgs__msg__TireTempReports__TYPE_NAME[] = "race_msgs/msg/TireTempReports";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char race_msgs__msg__TireTempReport__TYPE_NAME[] = "race_msgs/msg/TireTempReport";

// Define type names, field names, and default values
static char race_msgs__msg__TireTempReports__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__TireTempReports__FIELD_NAME__tire_temp_rpt_01[] = "tire_temp_rpt_01";
static char race_msgs__msg__TireTempReports__FIELD_NAME__tire_temp_rpt_02[] = "tire_temp_rpt_02";
static char race_msgs__msg__TireTempReports__FIELD_NAME__tire_temp_rpt_03[] = "tire_temp_rpt_03";
static char race_msgs__msg__TireTempReports__FIELD_NAME__tire_temp_rpt_04[] = "tire_temp_rpt_04";

static rosidl_runtime_c__type_description__Field race_msgs__msg__TireTempReports__FIELDS[] = {
  {
    {race_msgs__msg__TireTempReports__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReports__FIELD_NAME__tire_temp_rpt_01, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TireTempReport__TYPE_NAME, 28, 28},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReports__FIELD_NAME__tire_temp_rpt_02, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TireTempReport__TYPE_NAME, 28, 28},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReports__FIELD_NAME__tire_temp_rpt_03, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TireTempReport__TYPE_NAME, 28, 28},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReports__FIELD_NAME__tire_temp_rpt_04, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TireTempReport__TYPE_NAME, 28, 28},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__TireTempReports__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__TYPE_NAME, 28, 28},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__TireTempReports__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__TireTempReports__TYPE_NAME, 29, 29},
      {race_msgs__msg__TireTempReports__FIELDS, 5, 5},
    },
    {race_msgs__msg__TireTempReports__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__TireTempReport__EXPECTED_HASH, race_msgs__msg__TireTempReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = race_msgs__msg__TireTempReport__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "builtin_interfaces/Time stamp\n"
  "\n"
  "TireTempReport tire_temp_rpt_01\n"
  "TireTempReport tire_temp_rpt_02\n"
  "TireTempReport tire_temp_rpt_03\n"
  "TireTempReport tire_temp_rpt_04";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__TireTempReports__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__TireTempReports__TYPE_NAME, 29, 29},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 159, 159},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__TireTempReports__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__TireTempReports__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *race_msgs__msg__TireTempReport__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
