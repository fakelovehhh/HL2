// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/LqgTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__LQG_TELEMETRY__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__LQG_TELEMETRY__STRUCT_H_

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
// Member 'input_control_cmd'
#include "race_msgs/msg/detail/vehicle_control_command__struct.h"

/// Struct defined in msg/LqgTelemetry in the package race_msgs.
typedef struct race_msgs__msg__LqgTelemetry
{
  builtin_interfaces__msg__Time stamp;
  race_msgs__msg__VehicleControlCommand input_control_cmd;
  double lqg_delta;
  double d_ff;
  double lqg_speed;
  double lqg_e_cg;
  double lqg_e_cg_dot;
  double lqg_theta_e;
  double lqg_theta_e_dot;
  double future_curvature;
  double lqg_e_cg_hat;
  double lqg_e_cg_dot_hat;
  double lqg_theta_e_hat;
  double lqg_theta_e_dot_hat;
  double yaw;
  double yaw_rate;
  double vx;
  double vy;
} race_msgs__msg__LqgTelemetry;

// Struct for a sequence of race_msgs__msg__LqgTelemetry.
typedef struct race_msgs__msg__LqgTelemetry__Sequence
{
  race_msgs__msg__LqgTelemetry * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__LqgTelemetry__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__LQG_TELEMETRY__STRUCT_H_
