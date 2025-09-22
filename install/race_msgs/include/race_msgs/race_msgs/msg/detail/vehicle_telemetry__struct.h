// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/VehicleTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_TELEMETRY__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_TELEMETRY__STRUCT_H_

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
#include "race_msgs/msg/detail/race_control_header__struct.h"
// Member 'vehicle_cmd'
#include "race_msgs/msg/detail/vehicle_command__struct.h"
// Member 'control_cmd'
#include "race_msgs/msg/detail/vehicle_control_command__struct.h"
// Member 'vehicle_status'
#include "race_msgs/msg/detail/vehicle_status__struct.h"
// Member 'vks'
#include "race_msgs/msg/detail/vehicle_kinematic_state__struct.h"
// Member 'push2pass_rpt'
#include "race_msgs/msg/detail/push2_pass_report__struct.h"
// Member 'target_trajectory_cmd'
#include "race_msgs/msg/detail/target_trajectory_command__struct.h"
// Member 'gps_fix'
#include "gps_msgs/msg/detail/gps_fix__struct.h"
// Member 'imu'
#include "sensor_msgs/msg/detail/imu__struct.h"
// Member 'rde_tlm'
#include "race_msgs/msg/detail/rde_telemetry__struct.h"
// Member 'rpp_tlm'
#include "race_msgs/msg/detail/rpp_telemetry__struct.h"
// Member 'rvc_tlm'
#include "race_msgs/msg/detail/rvc_telemetry__struct.h"
// Member 'lf_tire_pressure_rpt'
// Member 'lr_tire_pressure_rpt'
// Member 'rf_tire_pressure_rpt'
// Member 'rr_tire_pressure_rpt'
#include "race_msgs/msg/detail/tire_pressure_report__struct.h"
// Member 'tire_temp'
#include "race_msgs/msg/detail/tire_temp_report__struct.h"
// Member 'wheel_speed_rpt'
#include "race_msgs/msg/detail/wheel_speed_report__struct.h"
// Member 'wheel_potentiometer_rpt'
#include "race_msgs/msg/detail/wheel_potentiometer_report__struct.h"
// Member 'wheel_strain_gauge_rpt'
#include "race_msgs/msg/detail/wheel_strain_gauge_report__struct.h"
// Member 'engine_rpt'
#include "race_msgs/msg/detail/engine_report__struct.h"
// Member 'steering_rpt'
#include "race_msgs/msg/detail/steering_report__struct.h"
// Member 'brake_rpt'
#include "race_msgs/msg/detail/brake_report__struct.h"
// Member 'throttle_rpt'
#include "race_msgs/msg/detail/throttle_report__struct.h"
// Member 'engine_pressures_rpt'
#include "race_msgs/msg/detail/engine_pressures_report__struct.h"
// Member 'ride_height_rpt'
#include "race_msgs/msg/detail/ride_height_report__struct.h"
// Member 'do_misc_rpt'
#include "race_msgs/msg/detail/misc_report__struct.h"
// Member 'fault_rpt'
#include "race_msgs/msg/detail/fault_report__struct.h"
// Member 'rof_rpt'
#include "race_msgs/msg/detail/race_control_rest_of_field__struct.h"
// Member 'slip_rpt'
#include "race_msgs/msg/detail/slip_angle_report__struct.h"
// Member 'perception_telemetry'
#include "race_msgs/msg/detail/perception_telemetry__struct.h"
// Member 'perception_health_telemetry'
#include "race_msgs/msg/detail/perception_health_telemetry__struct.h"
// Member 'tracked_objects'
#include "vision_msgs/msg/detail/detection3_d_array__struct.h"

/// Struct defined in msg/VehicleTelemetry in the package race_msgs.
typedef struct race_msgs__msg__VehicleTelemetry
{
  race_msgs__msg__RaceControlHeader header;
  uint8_t version_number;
  /// Race Control
  ///
  /// Vehicle Command
  race_msgs__msg__VehicleCommand vehicle_cmd;
  /// Vehicle Control Command
  race_msgs__msg__VehicleControlCommand control_cmd;
  /// Vehicle Status
  race_msgs__msg__VehicleStatus vehicle_status;
  /// Vehicle Kinematic State
  race_msgs__msg__VehicleKinematicState vks;
  /// Push2Pass Report
  race_msgs__msg__Push2PassReport push2pass_rpt;
  /// Target Trajectory Command
  race_msgs__msg__TargetTrajectoryCommand target_trajectory_cmd;
  /// Sensors #
  ///
  /// GPS
  gps_msgs__msg__GPSFix gps_fix;
  /// IMU
  sensor_msgs__msg__Imu imu;
  /// Internal #
  ///
  /// RDE Telemetry
  race_msgs__msg__RdeTelemetry rde_tlm;
  /// RPP Telemetry
  race_msgs__msg__RppTelemetry rpp_tlm;
  /// RVC Telemetry
  race_msgs__msg__RvcTelemetry rvc_tlm;
  /// Race Car #
  ///
  /// Tire Report
  race_msgs__msg__TirePressureReport lf_tire_pressure_rpt;
  race_msgs__msg__TirePressureReport lr_tire_pressure_rpt;
  race_msgs__msg__TirePressureReport rf_tire_pressure_rpt;
  race_msgs__msg__TirePressureReport rr_tire_pressure_rpt;
  race_msgs__msg__TireTempReport tire_temp;
  race_msgs__msg__WheelSpeedReport wheel_speed_rpt;
  race_msgs__msg__WheelPotentiometerReport wheel_potentiometer_rpt;
  race_msgs__msg__WheelStrainGaugeReport wheel_strain_gauge_rpt;
  /// Engine Report
  race_msgs__msg__EngineReport engine_rpt;
  /// Steering Report
  race_msgs__msg__SteeringReport steering_rpt;
  /// Brake Report
  race_msgs__msg__BrakeReport brake_rpt;
  /// Throttle Report
  race_msgs__msg__ThrottleReport throttle_rpt;
  /// Engine Pressures Report
  race_msgs__msg__EnginePressuresReport engine_pressures_rpt;
  race_msgs__msg__RideHeightReport ride_height_rpt;
  /// DO Misc Report
  race_msgs__msg__MiscReport do_misc_rpt;
  /// Fault Report
  race_msgs__msg__FaultReport fault_rpt;
  /// Rest of Field Report
  race_msgs__msg__RaceControlRestOfField rof_rpt;
  /// Slip Angle Report
  race_msgs__msg__SlipAngleReport slip_rpt;
  /// laps
  double lap_time;
  float long_error;
  float yaw_error;
  float commanded_yaw;
  /// Perception #
  ///
  /// perception telemetry
  race_msgs__msg__PerceptionTelemetry perception_telemetry;
  race_msgs__msg__PerceptionHealthTelemetry perception_health_telemetry;
  /// perception stack output
  vision_msgs__msg__Detection3DArray tracked_objects;
} race_msgs__msg__VehicleTelemetry;

// Struct for a sequence of race_msgs__msg__VehicleTelemetry.
typedef struct race_msgs__msg__VehicleTelemetry__Sequence
{
  race_msgs__msg__VehicleTelemetry * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__VehicleTelemetry__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_TELEMETRY__STRUCT_H_
