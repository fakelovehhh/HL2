// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/WheelPotentiometerReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__WHEEL_POTENTIOMETER_REPORT__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__WHEEL_POTENTIOMETER_REPORT__STRUCT_H_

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

/// Struct defined in msg/WheelPotentiometerReport in the package race_msgs.
typedef struct race_msgs__msg__WheelPotentiometerReport
{
  builtin_interfaces__msg__Time stamp;
  float fl_damper_linear_potentiometer;
  float fr_damper_linear_potentiometer;
  float rl_damper_linear_potentiometer;
  float rr_damper_linear_potentiometer;
} race_msgs__msg__WheelPotentiometerReport;

// Struct for a sequence of race_msgs__msg__WheelPotentiometerReport.
typedef struct race_msgs__msg__WheelPotentiometerReport__Sequence
{
  race_msgs__msg__WheelPotentiometerReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__WheelPotentiometerReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__WHEEL_POTENTIOMETER_REPORT__STRUCT_H_
