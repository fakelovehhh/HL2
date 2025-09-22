// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/TargetTrajectoryCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TARGET_TRAJECTORY_COMMAND__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__TARGET_TRAJECTORY_COMMAND__STRUCT_H_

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
// Member 'stop_type'
#include "race_msgs/msg/detail/stop_type__struct.h"
// Member 'strategy_type'
#include "race_msgs/msg/detail/strategy_type__struct.h"

/// Struct defined in msg/TargetTrajectoryCommand in the package race_msgs.
typedef struct race_msgs__msg__TargetTrajectoryCommand
{
  builtin_interfaces__msg__Time stamp;
  /// 6.2.3 Appendix B3 – Vehicle Path Trajectory Update (VPTU) Message
  /// Each cycle the RPC will pass 6 variables to the RVC.  The RPC will determine the desired TTL, Waypoint Index, Target speed, TTL transition state, Target Transition distance, and Trajectory Line Optimizer flag. The variable names and structure are as follows.
  /// a. Current_TTL_Index (Int32, index of the desired TTL within the TTL_Init_Array)
  /// b. Waypoint_Index (Int32, (Index of the waypoint the Ego in currently at within the current TTL)
  /// c. Target_Speed (float64, speed controlled based on table below)#
  ///   Value Code Logic
  ///        0  Drive to TTL WP Target Speed (index 14) unless RLO_Flag is true
  ///   >0 Drive to the given value of Target_Speed = n
  /// d. WaylineDelta (float64, desired distance from waypoint
  /// index of the desired TTL within the TTL_Init_Array
  uint8_t current_ttl_index;
  /// Index of the waypoint the Ego in currently at within the current TTL
  int32_t waypoint_index;
  /// speed controlled based on table below
  ///   Value Code Logic
  ///        0  Drive to TTL WP Target Speed (index 14) unless RLO_Flag is true
  ///   >0 Drive to the given value of Target_Speed = n
  double target_speed;
  /// Multiplier b/w 0-1
  double target_waypoint_scale;
  double target_gap;
  bool rival_car_exists;
  double rival_car_speed;
  double rival_car_gap;
  /// requested acceleration rate to hit the target speed
  /// if 0 then ignore
  double target_speed_rate;
  /// desired distance from waypoint
  double wayline_delta;
  bool push2pass_cmd;
  race_msgs__msg__StopType stop_type;
  race_msgs__msg__StrategyType strategy_type;
  /// If the car is in the pit
  bool in_pit_ttl;
} race_msgs__msg__TargetTrajectoryCommand;

// Struct for a sequence of race_msgs__msg__TargetTrajectoryCommand.
typedef struct race_msgs__msg__TargetTrajectoryCommand__Sequence
{
  race_msgs__msg__TargetTrajectoryCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__TargetTrajectoryCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__TARGET_TRAJECTORY_COMMAND__STRUCT_H_
