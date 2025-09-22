// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/PerceptionTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__PERCEPTION_TELEMETRY__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__PERCEPTION_TELEMETRY__STRUCT_H_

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
// Member 'objects'
#include "race_msgs/msg/detail/tracked_object_telemetry__struct.h"

/// Struct defined in msg/PerceptionTelemetry in the package race_msgs.
typedef struct race_msgs__msg__PerceptionTelemetry
{
  builtin_interfaces__msg__Time stamp;
  race_msgs__msg__TrackedObjectTelemetry__Sequence objects;
  double lat_pos;
  double long_pos;
} race_msgs__msg__PerceptionTelemetry;

// Struct for a sequence of race_msgs__msg__PerceptionTelemetry.
typedef struct race_msgs__msg__PerceptionTelemetry__Sequence
{
  race_msgs__msg__PerceptionTelemetry * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__PerceptionTelemetry__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__PERCEPTION_TELEMETRY__STRUCT_H_
