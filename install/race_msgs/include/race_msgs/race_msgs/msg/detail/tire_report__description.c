// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/TireReport.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/tire_report__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__TireReport__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x45, 0xdb, 0x0e, 0x08, 0x77, 0xba, 0xbd, 0x8a,
      0xd8, 0x48, 0x4f, 0x5f, 0xb4, 0x90, 0xa6, 0x49,
      0x9e, 0x10, 0x94, 0x87, 0x46, 0x49, 0xd9, 0x70,
      0x23, 0x4a, 0xd2, 0x48, 0x5c, 0x9c, 0xfd, 0x2b,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "race_msgs/msg/detail/tire_pressure_report__functions.h"
#include "race_msgs/msg/detail/tire_temp_reports__functions.h"
#include "race_msgs/msg/detail/wheel_potentiometer_report__functions.h"
#include "race_msgs/msg/detail/tire_temp_report__functions.h"
#include "race_msgs/msg/detail/wheel_strain_gauge_report__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t race_msgs__msg__TirePressureReport__EXPECTED_HASH = {1, {
    0x22, 0x20, 0x7e, 0xce, 0x48, 0xc4, 0xb3, 0xb0,
    0x99, 0x3d, 0x4c, 0x11, 0x9f, 0x05, 0xca, 0x12,
    0x0d, 0x39, 0x0f, 0x7f, 0xa1, 0xfe, 0xa2, 0x02,
    0x77, 0x94, 0x3f, 0x6b, 0xb8, 0x48, 0xe4, 0xa3,
  }};
static const rosidl_type_hash_t race_msgs__msg__TireTempReport__EXPECTED_HASH = {1, {
    0x1d, 0xba, 0x61, 0xe7, 0x35, 0x72, 0xd7, 0x88,
    0x78, 0x8b, 0xb7, 0x81, 0x44, 0xa9, 0x9b, 0xc1,
    0xfe, 0xd0, 0x7e, 0x76, 0xc3, 0xb3, 0x07, 0x89,
    0x9a, 0x1b, 0xc3, 0xab, 0xd5, 0xea, 0xb1, 0x47,
  }};
static const rosidl_type_hash_t race_msgs__msg__TireTempReports__EXPECTED_HASH = {1, {
    0x65, 0xa9, 0x7d, 0xbb, 0x8d, 0x45, 0x35, 0xf5,
    0x65, 0x16, 0x92, 0x41, 0x31, 0x27, 0x05, 0x9f,
    0x14, 0xde, 0xf3, 0xc2, 0xd6, 0xbb, 0x8d, 0x91,
    0xbf, 0x4d, 0xdf, 0x18, 0xf0, 0x93, 0x1f, 0xcd,
  }};
static const rosidl_type_hash_t race_msgs__msg__WheelPotentiometerReport__EXPECTED_HASH = {1, {
    0xc1, 0xe4, 0xb5, 0x02, 0xbe, 0x6b, 0xac, 0xc9,
    0xc7, 0x9a, 0x8f, 0xb2, 0x2d, 0x8c, 0x4e, 0xbe,
    0x6b, 0x08, 0x3c, 0x2e, 0xd3, 0xda, 0x2c, 0xa4,
    0x71, 0x09, 0x36, 0x98, 0x48, 0x6b, 0x9c, 0x77,
  }};
static const rosidl_type_hash_t race_msgs__msg__WheelStrainGaugeReport__EXPECTED_HASH = {1, {
    0x92, 0x8b, 0x2a, 0xc6, 0x23, 0x7b, 0x66, 0x82,
    0x1b, 0x72, 0x41, 0x53, 0x6f, 0x50, 0xef, 0xe0,
    0x96, 0x10, 0x8a, 0xb5, 0x65, 0x5e, 0x5e, 0x22,
    0x44, 0x5d, 0x6e, 0xb8, 0x37, 0xcb, 0xf1, 0x81,
  }};
#endif

static char race_msgs__msg__TireReport__TYPE_NAME[] = "race_msgs/msg/TireReport";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char race_msgs__msg__TirePressureReport__TYPE_NAME[] = "race_msgs/msg/TirePressureReport";
static char race_msgs__msg__TireTempReport__TYPE_NAME[] = "race_msgs/msg/TireTempReport";
static char race_msgs__msg__TireTempReports__TYPE_NAME[] = "race_msgs/msg/TireTempReports";
static char race_msgs__msg__WheelPotentiometerReport__TYPE_NAME[] = "race_msgs/msg/WheelPotentiometerReport";
static char race_msgs__msg__WheelStrainGaugeReport__TYPE_NAME[] = "race_msgs/msg/WheelStrainGaugeReport";

// Define type names, field names, and default values
static char race_msgs__msg__TireReport__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__TireReport__FIELD_NAME__fl_tire_temp_rpt[] = "fl_tire_temp_rpt";
static char race_msgs__msg__TireReport__FIELD_NAME__fr_tire_temp_rpt[] = "fr_tire_temp_rpt";
static char race_msgs__msg__TireReport__FIELD_NAME__rl_tire_temp_rpt[] = "rl_tire_temp_rpt";
static char race_msgs__msg__TireReport__FIELD_NAME__rr_tire_temp_rpt[] = "rr_tire_temp_rpt";
static char race_msgs__msg__TireReport__FIELD_NAME__fl_tire_pressure_rpt[] = "fl_tire_pressure_rpt";
static char race_msgs__msg__TireReport__FIELD_NAME__fr_tire_pressure_rpt[] = "fr_tire_pressure_rpt";
static char race_msgs__msg__TireReport__FIELD_NAME__rl_tire_pressure_rpt[] = "rl_tire_pressure_rpt";
static char race_msgs__msg__TireReport__FIELD_NAME__rr_tire_pressure_rpt[] = "rr_tire_pressure_rpt";
static char race_msgs__msg__TireReport__FIELD_NAME__wheel_potentiometer_rpt[] = "wheel_potentiometer_rpt";
static char race_msgs__msg__TireReport__FIELD_NAME__wheel_strain_gauge_rpt[] = "wheel_strain_gauge_rpt";

static rosidl_runtime_c__type_description__Field race_msgs__msg__TireReport__FIELDS[] = {
  {
    {race_msgs__msg__TireReport__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireReport__FIELD_NAME__fl_tire_temp_rpt, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TireTempReports__TYPE_NAME, 29, 29},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireReport__FIELD_NAME__fr_tire_temp_rpt, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TireTempReports__TYPE_NAME, 29, 29},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireReport__FIELD_NAME__rl_tire_temp_rpt, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TireTempReports__TYPE_NAME, 29, 29},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireReport__FIELD_NAME__rr_tire_temp_rpt, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TireTempReports__TYPE_NAME, 29, 29},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireReport__FIELD_NAME__fl_tire_pressure_rpt, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TirePressureReport__TYPE_NAME, 32, 32},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireReport__FIELD_NAME__fr_tire_pressure_rpt, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TirePressureReport__TYPE_NAME, 32, 32},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireReport__FIELD_NAME__rl_tire_pressure_rpt, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TirePressureReport__TYPE_NAME, 32, 32},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireReport__FIELD_NAME__rr_tire_pressure_rpt, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TirePressureReport__TYPE_NAME, 32, 32},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireReport__FIELD_NAME__wheel_potentiometer_rpt, 23, 23},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__WheelPotentiometerReport__TYPE_NAME, 38, 38},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireReport__FIELD_NAME__wheel_strain_gauge_rpt, 22, 22},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__WheelStrainGaugeReport__TYPE_NAME, 36, 36},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__TireReport__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TirePressureReport__TYPE_NAME, 32, 32},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__TYPE_NAME, 28, 28},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReports__TYPE_NAME, 29, 29},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__WheelPotentiometerReport__TYPE_NAME, 38, 38},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__WheelStrainGaugeReport__TYPE_NAME, 36, 36},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__TireReport__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__TireReport__TYPE_NAME, 24, 24},
      {race_msgs__msg__TireReport__FIELDS, 11, 11},
    },
    {race_msgs__msg__TireReport__REFERENCED_TYPE_DESCRIPTIONS, 6, 6},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__TirePressureReport__EXPECTED_HASH, race_msgs__msg__TirePressureReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = race_msgs__msg__TirePressureReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__TireTempReport__EXPECTED_HASH, race_msgs__msg__TireTempReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = race_msgs__msg__TireTempReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__TireTempReports__EXPECTED_HASH, race_msgs__msg__TireTempReports__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = race_msgs__msg__TireTempReports__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__WheelPotentiometerReport__EXPECTED_HASH, race_msgs__msg__WheelPotentiometerReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = race_msgs__msg__WheelPotentiometerReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__WheelStrainGaugeReport__EXPECTED_HASH, race_msgs__msg__WheelStrainGaugeReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[5].fields = race_msgs__msg__WheelStrainGaugeReport__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "builtin_interfaces/Time stamp\n"
  "\n"
  "TireTempReports fl_tire_temp_rpt\n"
  "TireTempReports fr_tire_temp_rpt\n"
  "TireTempReports rl_tire_temp_rpt\n"
  "TireTempReports rr_tire_temp_rpt\n"
  "TirePressureReport fl_tire_pressure_rpt\n"
  "TirePressureReport fr_tire_pressure_rpt\n"
  "TirePressureReport rl_tire_pressure_rpt\n"
  "TirePressureReport rr_tire_pressure_rpt\n"
  "WheelPotentiometerReport wheel_potentiometer_rpt\n"
  "WheelStrainGaugeReport wheel_strain_gauge_rpt";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__TireReport__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__TireReport__TYPE_NAME, 24, 24},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 418, 418},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__TireReport__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[7];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 7, 7};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__TireReport__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *race_msgs__msg__TirePressureReport__get_individual_type_description_source(NULL);
    sources[3] = *race_msgs__msg__TireTempReport__get_individual_type_description_source(NULL);
    sources[4] = *race_msgs__msg__TireTempReports__get_individual_type_description_source(NULL);
    sources[5] = *race_msgs__msg__WheelPotentiometerReport__get_individual_type_description_source(NULL);
    sources[6] = *race_msgs__msg__WheelStrainGaugeReport__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
