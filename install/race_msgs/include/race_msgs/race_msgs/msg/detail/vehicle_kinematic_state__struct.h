// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/VehicleKinematicState.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_KINEMATIC_STATE__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_KINEMATIC_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'SOURCE_POS_BAD'.
/**
  * Bitfield offsets of source status code
 */
enum
{
  race_msgs__msg__VehicleKinematicState__SOURCE_POS_BAD = 0
};

/// Constant 'SOURCE_SPEED_BAD'.
enum
{
  race_msgs__msg__VehicleKinematicState__SOURCE_SPEED_BAD = 1
};

/// Constant 'SOURCE_ACCEL_BAD'.
enum
{
  race_msgs__msg__VehicleKinematicState__SOURCE_ACCEL_BAD = 2
};

/// Constant 'SOURCE_WHEEL_ANGLE_BAD'.
enum
{
  race_msgs__msg__VehicleKinematicState__SOURCE_WHEEL_ANGLE_BAD = 3
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'child_frame_id'
#include "rosidl_runtime_c/string.h"
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_with_covariance__struct.h"
// Member 'velocity'
#include "geometry_msgs/msg/detail/twist_with_covariance__struct.h"
// Member 'accel'
#include "geometry_msgs/msg/detail/accel_with_covariance__struct.h"

/// Struct defined in msg/VehicleKinematicState in the package race_msgs.
typedef struct race_msgs__msg__VehicleKinematicState
{
  std_msgs__msg__Header header;
  rosidl_runtime_c__String child_frame_id;
  /// Localization outputs
  /// pose in frame_id
  /// velocity and accel in child_frame_id
  geometry_msgs__msg__PoseWithCovariance pose;
  geometry_msgs__msg__TwistWithCovariance velocity;
  geometry_msgs__msg__AccelWithCovariance accel;
  /// Wheel angle at tyre reported by platform
  float front_wheel_angle_rad;
  /// Car heading (rad) in ENU frame (bypass localization)
  float car_yaw;
  /// Velocity heading (rad) in ENU frame (bypass localization)
  float velocity_yaw;
  /// Car yaw rate (rad/s) (bypass localization)
  float car_yaw_rate;
  /// Velocity yaw rate (rad/s) (bypass localization)
  float velocity_yaw_rate;
  /// Scalar speed (m/s) (typically reported by GPS position diff)
  float speed_mps;
  /// Indication of sensor failures
  uint8_t source_status_code;
} race_msgs__msg__VehicleKinematicState;

// Struct for a sequence of race_msgs__msg__VehicleKinematicState.
typedef struct race_msgs__msg__VehicleKinematicState__Sequence
{
  race_msgs__msg__VehicleKinematicState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__VehicleKinematicState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_KINEMATIC_STATE__STRUCT_H_
