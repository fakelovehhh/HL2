// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/TspTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TSP_TELEMETRY__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__TSP_TELEMETRY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'tsp_name'
// Member 'current_tsp_segment'
// Member 'tsp_segment_names'
#include "rosidl_runtime_c/string.h"
// Member 'percentage_points'
// Member 'speeds'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/TspTelemetry in the package race_msgs.
typedef struct race_msgs__msg__TspTelemetry
{
  rosidl_runtime_c__String tsp_name;
  bool enabled;
  rosidl_runtime_c__String current_tsp_segment;
  rosidl_runtime_c__String__Sequence tsp_segment_names;
  rosidl_runtime_c__double__Sequence percentage_points;
  rosidl_runtime_c__double__Sequence speeds;
} race_msgs__msg__TspTelemetry;

// Struct for a sequence of race_msgs__msg__TspTelemetry.
typedef struct race_msgs__msg__TspTelemetry__Sequence
{
  race_msgs__msg__TspTelemetry * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__TspTelemetry__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__TSP_TELEMETRY__STRUCT_H_
