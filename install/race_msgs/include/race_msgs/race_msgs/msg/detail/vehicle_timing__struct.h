// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/VehicleTiming.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_TIMING__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_TIMING__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "race_msgs/msg/detail/race_control_header__struct.h"

/// Struct defined in msg/VehicleTiming in the package race_msgs.
typedef struct race_msgs__msg__VehicleTiming
{
  race_msgs__msg__RaceControlHeader header;
  /// Number of laps completed by vehicle.
  uint8_t laps;
  /// The vehicle's current lap time in ms.
  float lap_time;
  /// The time since start of session in ms.
  float time_stamp;
} race_msgs__msg__VehicleTiming;

// Struct for a sequence of race_msgs__msg__VehicleTiming.
typedef struct race_msgs__msg__VehicleTiming__Sequence
{
  race_msgs__msg__VehicleTiming * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__VehicleTiming__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_TIMING__STRUCT_H_
