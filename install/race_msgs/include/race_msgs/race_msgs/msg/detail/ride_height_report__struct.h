// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/RideHeightReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RIDE_HEIGHT_REPORT__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__RIDE_HEIGHT_REPORT__STRUCT_H_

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

/// Struct defined in msg/RideHeightReport in the package race_msgs.
typedef struct race_msgs__msg__RideHeightReport
{
  builtin_interfaces__msg__Time stamp;
  float ride_height_fl;
  float ride_height_fr;
  float ride_height_rl;
  float ride_height_rr;
} race_msgs__msg__RideHeightReport;

// Struct for a sequence of race_msgs__msg__RideHeightReport.
typedef struct race_msgs__msg__RideHeightReport__Sequence
{
  race_msgs__msg__RideHeightReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__RideHeightReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__RIDE_HEIGHT_REPORT__STRUCT_H_
