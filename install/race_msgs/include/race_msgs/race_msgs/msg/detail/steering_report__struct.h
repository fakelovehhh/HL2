// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/SteeringReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__STEERING_REPORT__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__STEERING_REPORT__STRUCT_H_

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

/// Struct defined in msg/SteeringReport in the package race_msgs.
typedef struct race_msgs__msg__SteeringReport
{
  builtin_interfaces__msg__Time stamp;
  /// The actual steering angle
  float front_wheel_angle_rad;
  /// the requested steering angle
  float front_wheel_angle_rad_cmd;
  bool fault_steering_system;
  /// The angular rate of the steering wheel
  float primary_steering_angular_rate;
} race_msgs__msg__SteeringReport;

// Struct for a sequence of race_msgs__msg__SteeringReport.
typedef struct race_msgs__msg__SteeringReport__Sequence
{
  race_msgs__msg__SteeringReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__SteeringReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__STEERING_REPORT__STRUCT_H_
