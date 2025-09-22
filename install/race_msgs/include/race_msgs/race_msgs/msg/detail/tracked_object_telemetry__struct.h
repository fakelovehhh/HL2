// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/TrackedObjectTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TRACKED_OBJECT_TELEMETRY__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__TRACKED_OBJECT_TELEMETRY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/TrackedObjectTelemetry in the package race_msgs.
typedef struct race_msgs__msg__TrackedObjectTelemetry
{
  int32_t id;
  double confidence;
  double lat_pos;
  double long_pos;
  double long_vel;
  double range;
  bool ekf_updated;
  double hallucination_time;
  double ekf_updated_time;
  double time_confidence;
  double range_confidence;
  double cov_confidence;
} race_msgs__msg__TrackedObjectTelemetry;

// Struct for a sequence of race_msgs__msg__TrackedObjectTelemetry.
typedef struct race_msgs__msg__TrackedObjectTelemetry__Sequence
{
  race_msgs__msg__TrackedObjectTelemetry * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__TrackedObjectTelemetry__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__TRACKED_OBJECT_TELEMETRY__STRUCT_H_
