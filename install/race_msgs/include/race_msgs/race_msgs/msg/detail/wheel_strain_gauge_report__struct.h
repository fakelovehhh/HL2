// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/WheelStrainGaugeReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__WHEEL_STRAIN_GAUGE_REPORT__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__WHEEL_STRAIN_GAUGE_REPORT__STRUCT_H_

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

/// Struct defined in msg/WheelStrainGaugeReport in the package race_msgs.
typedef struct race_msgs__msg__WheelStrainGaugeReport
{
  builtin_interfaces__msg__Time stamp;
  float fl_wheel_load;
  float fr_wheel_load;
  float rl_wheel_load;
  float rr_wheel_load;
} race_msgs__msg__WheelStrainGaugeReport;

// Struct for a sequence of race_msgs__msg__WheelStrainGaugeReport.
typedef struct race_msgs__msg__WheelStrainGaugeReport__Sequence
{
  race_msgs__msg__WheelStrainGaugeReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__WheelStrainGaugeReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__WHEEL_STRAIN_GAUGE_REPORT__STRUCT_H_
