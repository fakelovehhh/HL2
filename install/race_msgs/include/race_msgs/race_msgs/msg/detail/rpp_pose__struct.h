// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/RppPose.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RPP_POSE__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__RPP_POSE__STRUCT_H_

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
// Member 'pose'
#include "geometry_msgs/msg/detail/pose__struct.h"
// Member 'twist'
#include "geometry_msgs/msg/detail/twist__struct.h"
// Member 'acceleration'
#include "geometry_msgs/msg/detail/accel__struct.h"

/// Struct defined in msg/RppPose in the package race_msgs.
typedef struct race_msgs__msg__RppPose
{
  /// Time on the pose
  std_msgs__msg__Header header;
  /// location and orientation
  geometry_msgs__msg__Pose pose;
  /// speed
  geometry_msgs__msg__Twist twist;
  /// acceleration
  geometry_msgs__msg__Accel acceleration;
  double speed_mps;
  double acc_mps2;
  double curvature_radm;
  double bank_angle;
} race_msgs__msg__RppPose;

// Struct for a sequence of race_msgs__msg__RppPose.
typedef struct race_msgs__msg__RppPose__Sequence
{
  race_msgs__msg__RppPose * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__RppPose__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__RPP_POSE__STRUCT_H_
