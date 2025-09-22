// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/SlipAngleReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__SLIP_ANGLE_REPORT__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__SLIP_ANGLE_REPORT__STRUCT_H_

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

/// Struct defined in msg/SlipAngleReport in the package race_msgs.
typedef struct race_msgs__msg__SlipAngleReport
{
  builtin_interfaces__msg__Time stamp;
  float vel;
  float dist;
  float angle;
  float velx;
  float vely;
} race_msgs__msg__SlipAngleReport;

// Struct for a sequence of race_msgs__msg__SlipAngleReport.
typedef struct race_msgs__msg__SlipAngleReport__Sequence
{
  race_msgs__msg__SlipAngleReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__SlipAngleReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__SLIP_ANGLE_REPORT__STRUCT_H_
