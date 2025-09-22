// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/PerceptionHealthTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__PERCEPTION_HEALTH_TELEMETRY__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__PERCEPTION_HEALTH_TELEMETRY__STRUCT_H_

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

/// Struct defined in msg/PerceptionHealthTelemetry in the package race_msgs.
typedef struct race_msgs__msg__PerceptionHealthTelemetry
{
  builtin_interfaces__msg__Time stamp;
  double cam_right_freq;
  double cam_left_freq;
  double cam_front_freq;
  double cam_front_left_freq;
  double cam_front_right_freq;
  double cam_rear_freq;
  double lidar_right_freq;
  double lidar_front_freq;
  double lidar_left_freq;
  double lidar_rear_freq;
  double radar_rear_freq;
  double radar_front_freq;
} race_msgs__msg__PerceptionHealthTelemetry;

// Struct for a sequence of race_msgs__msg__PerceptionHealthTelemetry.
typedef struct race_msgs__msg__PerceptionHealthTelemetry__Sequence
{
  race_msgs__msg__PerceptionHealthTelemetry * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__PerceptionHealthTelemetry__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__PERCEPTION_HEALTH_TELEMETRY__STRUCT_H_
