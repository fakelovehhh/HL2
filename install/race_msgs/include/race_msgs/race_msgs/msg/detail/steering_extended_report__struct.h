// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/SteeringExtendedReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__STEERING_EXTENDED_REPORT__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__STEERING_EXTENDED_REPORT__STRUCT_H_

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

/// Struct defined in msg/SteeringExtendedReport in the package race_msgs.
typedef struct race_msgs__msg__SteeringExtendedReport
{
  builtin_interfaces__msg__Time stamp;
  float steering_motor_ang_1;
  float steering_motor_ang_2;
  float steering_motor_ang_3;
} race_msgs__msg__SteeringExtendedReport;

// Struct for a sequence of race_msgs__msg__SteeringExtendedReport.
typedef struct race_msgs__msg__SteeringExtendedReport__Sequence
{
  race_msgs__msg__SteeringExtendedReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__SteeringExtendedReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__STEERING_EXTENDED_REPORT__STRUCT_H_
