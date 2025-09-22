// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/RoadLinePolynom.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ROAD_LINE_POLYNOM__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__ROAD_LINE_POLYNOM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/RoadLinePolynom in the package race_msgs.
/**
  * The ID of the line
 */
typedef struct race_msgs__msg__RoadLinePolynom
{
  int16_t line_id;
  /// The polynomial coefficients
  double c0;
  double c1;
  double c2;
  double c3;
  /// The line curvature radius, got from the RND data. If the line is straight,
  /// then this field is set to 99000.0 (infinite curve radius)
  double curvature_radius;
  /// 1/2c2, or 99000.0 (infinite curve radius) if c2=0.
  double estimated_curvature_radius;
} race_msgs__msg__RoadLinePolynom;

// Struct for a sequence of race_msgs__msg__RoadLinePolynom.
typedef struct race_msgs__msg__RoadLinePolynom__Sequence
{
  race_msgs__msg__RoadLinePolynom * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__RoadLinePolynom__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__ROAD_LINE_POLYNOM__STRUCT_H_
