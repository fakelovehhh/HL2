// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/EnginePressuresReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ENGINE_PRESSURES_REPORT__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__ENGINE_PRESSURES_REPORT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in msg/EnginePressuresReport in the package race_msgs.
typedef struct race_msgs__msg__EnginePressuresReport
{
  builtin_interfaces__msg__Time stamp;
  float fuel_pressure;
  float engine_coolant_temperature;
  float transmission_oil_pressure;
  float transmission_oil_temperature;
  float engine_oil_temperature;
  float engine_oil_pressure;
} race_msgs__msg__EnginePressuresReport;

// Struct for a sequence of race_msgs__msg__EnginePressuresReport.
typedef struct race_msgs__msg__EnginePressuresReport__Sequence
{
  race_msgs__msg__EnginePressuresReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__EnginePressuresReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__ENGINE_PRESSURES_REPORT__STRUCT_H_
