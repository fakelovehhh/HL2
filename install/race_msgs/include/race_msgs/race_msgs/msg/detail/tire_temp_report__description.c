// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/TireTempReport.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/tire_temp_report__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__TireTempReport__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x1d, 0xba, 0x61, 0xe7, 0x35, 0x72, 0xd7, 0x88,
      0x78, 0x8b, 0xb7, 0x81, 0x44, 0xa9, 0x9b, 0xc1,
      0xfe, 0xd0, 0x7e, 0x76, 0xc3, 0xb3, 0x07, 0x89,
      0x9a, 0x1b, 0xc3, 0xab, 0xd5, 0xea, 0xb1, 0x47,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
#endif

static char race_msgs__msg__TireTempReport__TYPE_NAME[] = "race_msgs/msg/TireTempReport";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char race_msgs__msg__TireTempReport__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__lf_inner_temp[] = "lf_inner_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__lf_middle_temp[] = "lf_middle_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__lf_outer_temp[] = "lf_outer_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__lr_inner_temp[] = "lr_inner_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__lr_middle_temp[] = "lr_middle_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__lr_outer_temp[] = "lr_outer_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__rf_inner_temp[] = "rf_inner_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__rf_middle_temp[] = "rf_middle_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__rf_outer_temp[] = "rf_outer_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__rr_inner_temp[] = "rr_inner_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__rr_middle_temp[] = "rr_middle_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__rr_outer_temp[] = "rr_outer_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__lfc_inner_temp[] = "lfc_inner_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__lfc_middle_temp[] = "lfc_middle_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__lfc_outer_temp[] = "lfc_outer_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__lrc_inner_temp[] = "lrc_inner_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__lrc_middle_temp[] = "lrc_middle_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__lrc_outer_temp[] = "lrc_outer_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__rfc_inner_temp[] = "rfc_inner_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__rfc_middle_temp[] = "rfc_middle_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__rfc_outer_temp[] = "rfc_outer_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__rrc_inner_temp[] = "rrc_inner_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__rrc_middle_temp[] = "rrc_middle_temp";
static char race_msgs__msg__TireTempReport__FIELD_NAME__rrc_outer_temp[] = "rrc_outer_temp";

static rosidl_runtime_c__type_description__Field race_msgs__msg__TireTempReport__FIELDS[] = {
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__lf_inner_temp, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__lf_middle_temp, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__lf_outer_temp, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__lr_inner_temp, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__lr_middle_temp, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__lr_outer_temp, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__rf_inner_temp, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__rf_middle_temp, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__rf_outer_temp, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__rr_inner_temp, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__rr_middle_temp, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__rr_outer_temp, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__lfc_inner_temp, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__lfc_middle_temp, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__lfc_outer_temp, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__lrc_inner_temp, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__lrc_middle_temp, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__lrc_outer_temp, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__rfc_inner_temp, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__rfc_middle_temp, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__rfc_outer_temp, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__rrc_inner_temp, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__rrc_middle_temp, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__FIELD_NAME__rrc_outer_temp, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__TireTempReport__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__TireTempReport__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__TireTempReport__TYPE_NAME, 28, 28},
      {race_msgs__msg__TireTempReport__FIELDS, 25, 25},
    },
    {race_msgs__msg__TireTempReport__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "builtin_interfaces/Time stamp\n"
  "\n"
  "#Tire Temp (outside)\n"
  "float32 lf_inner_temp\n"
  "float32 lf_middle_temp\n"
  "float32 lf_outer_temp\n"
  "float32 lr_inner_temp\n"
  "float32 lr_middle_temp\n"
  "float32 lr_outer_temp\n"
  "float32 rf_inner_temp\n"
  "float32 rf_middle_temp\n"
  "float32 rf_outer_temp\n"
  "float32 rr_inner_temp\n"
  "float32 rr_middle_temp\n"
  "float32 rr_outer_temp\n"
  "\n"
  "#Carcass Temp (inside)\n"
  "float32 lfc_inner_temp\n"
  "float32 lfc_middle_temp\n"
  "float32 lfc_outer_temp\n"
  "float32 lrc_inner_temp\n"
  "float32 lrc_middle_temp\n"
  "float32 lrc_outer_temp\n"
  "float32 rfc_inner_temp\n"
  "float32 rfc_middle_temp\n"
  "float32 rfc_outer_temp\n"
  "float32 rrc_inner_temp\n"
  "float32 rrc_middle_temp\n"
  "float32 rrc_outer_temp";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__TireTempReport__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__TireTempReport__TYPE_NAME, 28, 28},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 623, 623},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__TireTempReport__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__TireTempReport__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
