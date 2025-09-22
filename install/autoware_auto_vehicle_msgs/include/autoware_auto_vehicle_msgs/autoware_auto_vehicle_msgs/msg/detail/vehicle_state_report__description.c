// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_auto_vehicle_msgs:msg/VehicleStateReport.idl
// generated code does not contain a copyright notice

#include "autoware_auto_vehicle_msgs/msg/detail/vehicle_state_report__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_vehicle_msgs
const rosidl_type_hash_t *
autoware_auto_vehicle_msgs__msg__VehicleStateReport__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x70, 0x4b, 0xa1, 0x7f, 0x90, 0xbd, 0xa8, 0x30,
      0x2b, 0xb2, 0xe5, 0x4e, 0xc8, 0xf6, 0xa2, 0x29,
      0x91, 0xed, 0x0d, 0x5b, 0x8d, 0xf4, 0x9e, 0x9b,
      0xd5, 0xc9, 0x7a, 0x89, 0x9d, 0xd5, 0x60, 0x36,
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

static char autoware_auto_vehicle_msgs__msg__VehicleStateReport__TYPE_NAME[] = "autoware_auto_vehicle_msgs/msg/VehicleStateReport";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__stamp[] = "stamp";
static char autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__fuel[] = "fuel";
static char autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__blinker[] = "blinker";
static char autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__headlight[] = "headlight";
static char autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__wiper[] = "wiper";
static char autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__gear[] = "gear";
static char autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__mode[] = "mode";
static char autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__hand_brake[] = "hand_brake";
static char autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__horn[] = "horn";

static rosidl_runtime_c__type_description__Field autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELDS[] = {
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__fuel, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__blinker, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__headlight, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__wiper, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__gear, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__mode, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__hand_brake, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELD_NAME__horn, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_auto_vehicle_msgs__msg__VehicleStateReport__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_auto_vehicle_msgs__msg__VehicleStateReport__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_vehicle_msgs__msg__VehicleStateReport__TYPE_NAME, 49, 49},
      {autoware_auto_vehicle_msgs__msg__VehicleStateReport__FIELDS, 9, 9},
    },
    {autoware_auto_vehicle_msgs__msg__VehicleStateReport__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "#include \"builtin_interfaces/msg/Time.idl\"\n"
  "\n"
  "module autoware_auto_vehicle_msgs {\n"
  "  module msg {\n"
  "    module VehicleStateReport_Constants {\n"
  "      const uint8 BLINKER_OFF = 1;\n"
  "      const uint8 BLINKER_LEFT = 2;\n"
  "      const uint8 BLINKER_RIGHT = 3;\n"
  "      const uint8 BLINKER_HAZARD = 4;\n"
  "      const uint8 HEADLIGHT_OFF = 1;\n"
  "      const uint8 HEADLIGHT_ON = 2;\n"
  "      const uint8 HEADLIGHT_HIGH = 3;\n"
  "      const uint8 WIPER_OFF = 1;\n"
  "      const uint8 WIPER_LOW = 2;\n"
  "      const uint8 WIPER_HIGH = 3;\n"
  "      const uint8 WIPER_CLEAN = 14; // Match WipersCommand::ENABLE_CLEAN\n"
  "      const uint8 GEAR_DRIVE = 1;\n"
  "      const uint8 GEAR_REVERSE = 2;\n"
  "      const uint8 GEAR_PARK = 3;\n"
  "      const uint8 GEAR_LOW = 4;\n"
  "      const uint8 GEAR_NEUTRAL = 5;\n"
  "      const uint8 MODE_AUTONOMOUS = 1;\n"
  "      const uint8 MODE_MANUAL = 2;\n"
  "      const uint8 MODE_DISENGAGED = 3;\n"
  "      const uint8 MODE_NOT_READY = 4;\n"
  "    };\n"
  "\n"
  "    struct VehicleStateReport {\n"
  "      builtin_interfaces::msg::Time stamp;\n"
  "\n"
  "      @verbatim (language=\"comment\", text=\n"
  "        \" 0 to 100\")\n"
  "      uint8 fuel;\n"
  "\n"
  "      uint8 blinker;\n"
  "\n"
  "      uint8 headlight;\n"
  "\n"
  "      uint8 wiper;\n"
  "\n"
  "      uint8 gear;\n"
  "\n"
  "      uint8 mode;\n"
  "\n"
  "      boolean hand_brake;\n"
  "\n"
  "      boolean horn;\n"
  "    };\n"
  "  };\n"
  "};";

static char idl_encoding[] = "idl";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_vehicle_msgs__msg__VehicleStateReport__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_vehicle_msgs__msg__VehicleStateReport__TYPE_NAME, 49, 49},
    {idl_encoding, 3, 3},
    {toplevel_type_raw_source, 1222, 1222},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_vehicle_msgs__msg__VehicleStateReport__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_vehicle_msgs__msg__VehicleStateReport__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
