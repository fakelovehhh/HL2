// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/RvcTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RVC_TELEMETRY__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__RVC_TELEMETRY__STRUCT_H_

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
// Member 'timeout_clocks'
// Member 'uninitialized_clocks'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/RvcTelemetry in the package race_msgs.
typedef struct race_msgs__msg__RvcTelemetry
{
  builtin_interfaces__msg__Time stamp;
  /// Outputs #
  ///
  /// Accelerator pedal position from 0 to 100.
  float throttle_cmd;
  /// Brake pedal position from 0 to 100.
  float brake_cmd;
  /// Steering wheel position from -100 to 100.
  float steering_cmd;
  /// Path Planning #
  ///
  /// Commanded wayline delta from RDE, usually used in warm-up.
  float wayline_delta;
  /// Distance of lookahead (m)
  float lookahead_distance;
  /// Distance to projection on TTL
  float lateral_error;
  /// Index of lookahead waypoint
  float lookahead_index;
  /// Orthogonal projection of car position onto TTL
  float projection_x;
  float projection_y;
  /// Lookahead position
  float lookahead_x;
  float lookahead_y;
  /// Control #
  ///
  /// Target speed is equal to speed limit most of the time.
  /// If the lateral error is huge, it is the current speed (don't accelerate).
  /// If timeout or emergency occurs, it is zero.
  float target_speed;
  float target_lon_acc;
  float target_lat_acc;
  /// Current speed from localization
  float current_speed;
  /// Speed limit commanded by RDE
  float speed_limit;
  float slip_angle_deg;
  /// Gearbox #
  ///
  /// Timestamp (sec) of the last gearshift request
  float last_gearshift_time_sec;
  /// After a gearshift request, there is a configurable amount of cooldown.
  bool is_in_gearshift_cooldown;
  /// Gear command
  int8_t gear_command;
  /// If the MPC is enabled
  bool mpc_enabled;
  /// Diagnostics #
  ///
  /// Something timed out in the last cycle
  bool has_timeout;
  /// Some watchdog has not been reset even once
  bool has_uninitialized_clock;
  /// Name of timed out stuffs
  rosidl_runtime_c__String timeout_clocks;
  /// Name of uninitialized stuffs
  rosidl_runtime_c__String uninitialized_clocks;
  /// Time of computation of the last cycle
  float cycle_sec;
} race_msgs__msg__RvcTelemetry;

// Struct for a sequence of race_msgs__msg__RvcTelemetry.
typedef struct race_msgs__msg__RvcTelemetry__Sequence
{
  race_msgs__msg__RvcTelemetry * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__RvcTelemetry__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__RVC_TELEMETRY__STRUCT_H_
