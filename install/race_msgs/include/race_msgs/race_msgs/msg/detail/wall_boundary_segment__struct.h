// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/WallBoundarySegment.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__WALL_BOUNDARY_SEGMENT__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__WALL_BOUNDARY_SEGMENT__STRUCT_H_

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
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/WallBoundarySegment in the package race_msgs.
/**
  * Time of sensor data acquisition, and the coordinate frame ID (for 3d
  * points).
 */
typedef struct race_msgs__msg__WallBoundarySegment
{
  std_msgs__msg__Header header;
  /// Number inliers in point cloud of the wall boundary segment.
  uint32_t inliers_size;
  /// Wall segmentation plane coefficients.
  double coefficient_a;
  double coefficient_b;
  double coefficient_c;
  double coefficient_d;
} race_msgs__msg__WallBoundarySegment;

// Struct for a sequence of race_msgs__msg__WallBoundarySegment.
typedef struct race_msgs__msg__WallBoundarySegment__Sequence
{
  race_msgs__msg__WallBoundarySegment * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__WallBoundarySegment__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__WALL_BOUNDARY_SEGMENT__STRUCT_H_
