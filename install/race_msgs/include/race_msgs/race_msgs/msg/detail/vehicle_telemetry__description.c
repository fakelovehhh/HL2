// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/VehicleTelemetry.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/vehicle_telemetry__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__VehicleTelemetry__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x15, 0x47, 0xdc, 0x90, 0x4c, 0x50, 0x58, 0xe9,
      0x4e, 0x65, 0x47, 0xc1, 0xce, 0xa1, 0x71, 0xc5,
      0x75, 0xbf, 0x69, 0x7f, 0x8a, 0x03, 0x1a, 0xa6,
      0x33, 0x02, 0xed, 0xd7, 0xa2, 0x6e, 0xe1, 0x20,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "race_msgs/msg/detail/fault_report__functions.h"
#include "race_msgs/msg/detail/tracked_object_telemetry__functions.h"
#include "vision_msgs/msg/detail/object_hypothesis_with_pose__functions.h"
#include "race_msgs/msg/detail/wheel_potentiometer_report__functions.h"
#include "race_msgs/msg/detail/tire_temp_report__functions.h"
#include "gps_msgs/msg/detail/gps_fix__functions.h"
#include "race_msgs/msg/detail/race_control_header__functions.h"
#include "race_msgs/msg/detail/engine_report__functions.h"
#include "race_msgs/msg/detail/rde_telemetry__functions.h"
#include "geometry_msgs/msg/detail/quaternion__functions.h"
#include "sensor_msgs/msg/detail/imu__functions.h"
#include "geometry_msgs/msg/detail/vector3__functions.h"
#include "race_msgs/msg/detail/misc_report__functions.h"
#include "race_msgs/msg/detail/tsp_telemetry__functions.h"
#include "geometry_msgs/msg/detail/twist__functions.h"
#include "race_msgs/msg/detail/target_trajectory_command__functions.h"
#include "race_msgs/msg/detail/race_control_rest_of_field__functions.h"
#include "std_msgs/msg/detail/header__functions.h"
#include "race_msgs/msg/detail/rpp_telemetry__functions.h"
#include "race_msgs/msg/detail/push2_pass_report__functions.h"
#include "race_msgs/msg/detail/engine_pressures_report__functions.h"
#include "race_msgs/msg/detail/perception_telemetry__functions.h"
#include "race_msgs/msg/detail/vehicle_command__functions.h"
#include "geometry_msgs/msg/detail/pose__functions.h"
#include "race_msgs/msg/detail/wheel_strain_gauge_report__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "race_msgs/msg/detail/tire_pressure_report__functions.h"
#include "race_msgs/msg/detail/rvc_telemetry__functions.h"
#include "geometry_msgs/msg/detail/accel_with_covariance__functions.h"
#include "race_msgs/msg/detail/stop_type__functions.h"
#include "race_msgs/msg/detail/throttle_report__functions.h"
#include "race_msgs/msg/detail/vehicle_control_command__functions.h"
#include "vision_msgs/msg/detail/detection3_d__functions.h"
#include "vision_msgs/msg/detail/detection3_d_array__functions.h"
#include "geometry_msgs/msg/detail/accel__functions.h"
#include "gps_msgs/msg/detail/gps_status__functions.h"
#include "race_msgs/msg/detail/perception_health_telemetry__functions.h"
#include "vision_msgs/msg/detail/object_hypothesis__functions.h"
#include "vision_msgs/msg/detail/bounding_box3_d__functions.h"
#include "geometry_msgs/msg/detail/twist_with_covariance__functions.h"
#include "race_msgs/msg/detail/vehicle_status__functions.h"
#include "geometry_msgs/msg/detail/pose_with_covariance__functions.h"
#include "race_msgs/msg/detail/brake_report__functions.h"
#include "race_msgs/msg/detail/strategy_type__functions.h"
#include "race_msgs/msg/detail/steering_report__functions.h"
#include "race_msgs/msg/detail/wheel_speed_report__functions.h"
#include "race_msgs/msg/detail/ride_height_report__functions.h"
#include "race_msgs/msg/detail/slip_angle_report__functions.h"
#include "geometry_msgs/msg/detail/point__functions.h"
#include "race_msgs/msg/detail/vehicle_kinematic_state__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t geometry_msgs__msg__Accel__EXPECTED_HASH = {1, {
    0xdc, 0x44, 0x82, 0x43, 0xde, 0xd9, 0xb1, 0xfc,
    0xbc, 0xca, 0x24, 0xab, 0xa0, 0xc2, 0x2f, 0x01,
    0x3d, 0xae, 0x06, 0xc3, 0x54, 0xba, 0x2d, 0x84,
    0x95, 0x71, 0xc0, 0xa2, 0xa3, 0xf5, 0x7c, 0xa0,
  }};
static const rosidl_type_hash_t geometry_msgs__msg__AccelWithCovariance__EXPECTED_HASH = {1, {
    0x23, 0x0d, 0x51, 0xbd, 0x53, 0xbc, 0x36, 0xf2,
    0x60, 0x57, 0x4e, 0x73, 0xb4, 0x29, 0x41, 0xce,
    0xfe, 0x44, 0x68, 0x47, 0x53, 0x48, 0x0b, 0x6f,
    0xc3, 0x30, 0xc0, 0x32, 0xc5, 0xdb, 0x59, 0x97,
  }};
static const rosidl_type_hash_t geometry_msgs__msg__Point__EXPECTED_HASH = {1, {
    0x69, 0x63, 0x08, 0x48, 0x42, 0xa9, 0xb0, 0x44,
    0x94, 0xd6, 0xb2, 0x94, 0x1d, 0x11, 0x44, 0x47,
    0x08, 0xd8, 0x92, 0xda, 0x2f, 0x4b, 0x09, 0x84,
    0x3b, 0x9c, 0x43, 0xf4, 0x2a, 0x7f, 0x68, 0x81,
  }};
static const rosidl_type_hash_t geometry_msgs__msg__Pose__EXPECTED_HASH = {1, {
    0xd5, 0x01, 0x95, 0x4e, 0x94, 0x76, 0xce, 0xa2,
    0x99, 0x69, 0x84, 0xe8, 0x12, 0x05, 0x4b, 0x68,
    0x02, 0x6a, 0xe0, 0xbf, 0xae, 0x78, 0x9d, 0x9a,
    0x10, 0xb2, 0x3d, 0xaf, 0x35, 0xcc, 0x90, 0xfa,
  }};
static const rosidl_type_hash_t geometry_msgs__msg__PoseWithCovariance__EXPECTED_HASH = {1, {
    0x9a, 0x7c, 0x0f, 0xd2, 0x34, 0xb7, 0xf4, 0x5c,
    0x60, 0x98, 0x74, 0x5e, 0xcc, 0xcd, 0x77, 0x3c,
    0xa1, 0x08, 0x56, 0x70, 0xe6, 0x41, 0x07, 0x13,
    0x53, 0x97, 0xae, 0xe3, 0x1c, 0x02, 0xe1, 0xbb,
  }};
static const rosidl_type_hash_t geometry_msgs__msg__Quaternion__EXPECTED_HASH = {1, {
    0x8a, 0x76, 0x5f, 0x66, 0x77, 0x8c, 0x8f, 0xf7,
    0xc8, 0xab, 0x94, 0xaf, 0xcc, 0x59, 0x0a, 0x2e,
    0xd5, 0x32, 0x5a, 0x1d, 0x9a, 0x07, 0x6f, 0xff,
    0xf3, 0x8f, 0xbc, 0xe3, 0x6f, 0x45, 0x86, 0x84,
  }};
static const rosidl_type_hash_t geometry_msgs__msg__Twist__EXPECTED_HASH = {1, {
    0x9c, 0x45, 0xbf, 0x16, 0xfe, 0x09, 0x83, 0xd8,
    0x0e, 0x3c, 0xfe, 0x75, 0x0d, 0x68, 0x35, 0x84,
    0x3d, 0x26, 0x5a, 0x9a, 0x6c, 0x46, 0xbd, 0x2e,
    0x60, 0x9f, 0xcd, 0xdd, 0xe6, 0xfb, 0x8d, 0x2a,
  }};
static const rosidl_type_hash_t geometry_msgs__msg__TwistWithCovariance__EXPECTED_HASH = {1, {
    0x49, 0xf5, 0x74, 0xf0, 0x33, 0xf0, 0x95, 0xd8,
    0xb6, 0xcd, 0x1b, 0xea, 0xca, 0x5c, 0xa7, 0x92,
    0x5e, 0x29, 0x6e, 0x84, 0xaf, 0x17, 0x16, 0xd1,
    0x6c, 0x89, 0xd3, 0x8b, 0x05, 0x9c, 0x8c, 0x18,
  }};
static const rosidl_type_hash_t geometry_msgs__msg__Vector3__EXPECTED_HASH = {1, {
    0xcc, 0x12, 0xfe, 0x83, 0xe4, 0xc0, 0x27, 0x19,
    0xf1, 0xce, 0x80, 0x70, 0xbf, 0xd1, 0x4a, 0xec,
    0xd4, 0x0f, 0x75, 0xa9, 0x66, 0x96, 0xa6, 0x7a,
    0x2a, 0x1f, 0x37, 0xf7, 0xdb, 0xb0, 0x76, 0x5d,
  }};
static const rosidl_type_hash_t gps_msgs__msg__GPSFix__EXPECTED_HASH = {1, {
    0xf4, 0xe1, 0x1a, 0x63, 0x87, 0x2a, 0x19, 0x8f,
    0x70, 0x30, 0x0a, 0x39, 0x90, 0xf5, 0x0b, 0x09,
    0x6e, 0xd8, 0x22, 0xf2, 0xdb, 0x2b, 0xb6, 0x26,
    0xf6, 0xcd, 0xce, 0xe5, 0xf0, 0xf9, 0x29, 0x42,
  }};
static const rosidl_type_hash_t gps_msgs__msg__GPSStatus__EXPECTED_HASH = {1, {
    0x48, 0x1c, 0x1a, 0x76, 0x91, 0x71, 0x1d, 0xe4,
    0x3c, 0x84, 0xdf, 0xb1, 0xb0, 0x75, 0xf2, 0xce,
    0x8c, 0x48, 0x90, 0xc2, 0xdb, 0xd4, 0xb7, 0xd8,
    0x5e, 0x3f, 0x1c, 0xe0, 0xea, 0xf8, 0x90, 0xb6,
  }};
static const rosidl_type_hash_t race_msgs__msg__BrakeReport__EXPECTED_HASH = {1, {
    0x1c, 0x0a, 0x9f, 0x09, 0x48, 0x34, 0xed, 0x0f,
    0x98, 0x7f, 0x2b, 0xd3, 0xeb, 0xa3, 0x00, 0xc2,
    0xb7, 0xd8, 0xb7, 0xd9, 0x0e, 0x16, 0xfc, 0x51,
    0x72, 0xf1, 0x66, 0x16, 0x80, 0xe2, 0xbb, 0x43,
  }};
static const rosidl_type_hash_t race_msgs__msg__EnginePressuresReport__EXPECTED_HASH = {1, {
    0x68, 0x84, 0xc2, 0x4e, 0xfc, 0x70, 0x97, 0x5d,
    0xd1, 0x50, 0x51, 0xab, 0xf1, 0x71, 0xf8, 0xa4,
    0x1a, 0xbd, 0xc1, 0xdb, 0x9e, 0xff, 0x0d, 0x8f,
    0x25, 0x4a, 0x3d, 0x27, 0x5a, 0x9e, 0x75, 0xf8,
  }};
static const rosidl_type_hash_t race_msgs__msg__EngineReport__EXPECTED_HASH = {1, {
    0xee, 0x14, 0x55, 0xe1, 0x22, 0xc4, 0x7b, 0xa5,
    0xed, 0x9e, 0x83, 0x36, 0x95, 0xab, 0x7c, 0x4b,
    0x7c, 0x95, 0x45, 0x29, 0x80, 0x37, 0x37, 0xb1,
    0x52, 0xb2, 0x0a, 0x71, 0x4f, 0x9c, 0x0f, 0x09,
  }};
static const rosidl_type_hash_t race_msgs__msg__FaultReport__EXPECTED_HASH = {1, {
    0xb2, 0x62, 0x34, 0x5d, 0x2c, 0xc3, 0x9f, 0x1b,
    0x80, 0x29, 0x4d, 0x56, 0x85, 0xde, 0x2a, 0x9a,
    0x1b, 0x48, 0x54, 0x30, 0xd5, 0x22, 0x98, 0x11,
    0xa3, 0x25, 0xd5, 0x88, 0x1c, 0x0f, 0x6b, 0x2a,
  }};
static const rosidl_type_hash_t race_msgs__msg__MiscReport__EXPECTED_HASH = {1, {
    0xad, 0xfc, 0x8d, 0x3c, 0x09, 0x85, 0xe4, 0x41,
    0x60, 0x43, 0xe5, 0xc4, 0x61, 0xf2, 0x84, 0x25,
    0x40, 0x72, 0xe8, 0x04, 0x22, 0xb4, 0x62, 0xc8,
    0xe5, 0xbf, 0xb5, 0x47, 0x6a, 0xcb, 0x2b, 0x07,
  }};
static const rosidl_type_hash_t race_msgs__msg__PerceptionHealthTelemetry__EXPECTED_HASH = {1, {
    0x16, 0xd4, 0x00, 0xb6, 0xf8, 0x81, 0x81, 0xcf,
    0x17, 0xc1, 0x94, 0xc8, 0x3c, 0x0b, 0x15, 0xe2,
    0x3e, 0xb9, 0x34, 0x8a, 0x0a, 0x70, 0x0d, 0xbf,
    0x7a, 0x8b, 0xda, 0x28, 0x42, 0xfd, 0xcb, 0x6d,
  }};
static const rosidl_type_hash_t race_msgs__msg__PerceptionTelemetry__EXPECTED_HASH = {1, {
    0x8d, 0xf5, 0x8a, 0x6f, 0x61, 0x7a, 0xb2, 0xa3,
    0x4b, 0x8b, 0xb9, 0x02, 0x09, 0x82, 0x11, 0x5a,
    0x53, 0x78, 0x85, 0x22, 0xa3, 0x1d, 0x4d, 0xbe,
    0x9c, 0x76, 0xc1, 0x4c, 0xd9, 0x46, 0x86, 0x04,
  }};
static const rosidl_type_hash_t race_msgs__msg__Push2PassReport__EXPECTED_HASH = {1, {
    0x0f, 0x62, 0xf6, 0xbb, 0x15, 0xf1, 0x1f, 0x34,
    0x80, 0x90, 0x0a, 0x41, 0x10, 0xeb, 0xdf, 0x5e,
    0xdc, 0x02, 0x92, 0xb4, 0x56, 0xc6, 0xf3, 0x1c,
    0x3c, 0x38, 0x45, 0x83, 0x4e, 0x3b, 0x5b, 0x85,
  }};
static const rosidl_type_hash_t race_msgs__msg__RaceControlHeader__EXPECTED_HASH = {1, {
    0xa9, 0xb1, 0xc3, 0x5c, 0x7c, 0x57, 0x2a, 0xdc,
    0x30, 0x33, 0x19, 0x30, 0x68, 0x67, 0x14, 0x03,
    0x91, 0xe6, 0xfa, 0xc6, 0xa8, 0xbf, 0xb5, 0x8b,
    0x6c, 0x2a, 0xc8, 0xbb, 0x60, 0x17, 0x5d, 0x6f,
  }};
static const rosidl_type_hash_t race_msgs__msg__RaceControlRestOfField__EXPECTED_HASH = {1, {
    0xdd, 0xc0, 0xfc, 0x39, 0xbc, 0x13, 0x72, 0xe9,
    0x23, 0xf8, 0xac, 0x83, 0x1a, 0x8b, 0x0c, 0xa0,
    0x23, 0x68, 0x42, 0x98, 0x0d, 0x41, 0x3b, 0xd5,
    0xdf, 0xe1, 0xa1, 0x1d, 0x04, 0x47, 0xd3, 0xb6,
  }};
static const rosidl_type_hash_t race_msgs__msg__RdeTelemetry__EXPECTED_HASH = {1, {
    0x4b, 0x50, 0x4f, 0x4c, 0x62, 0x32, 0xdf, 0xe5,
    0x0c, 0x65, 0xf5, 0x73, 0xf2, 0xd9, 0xdb, 0x61,
    0x2f, 0xb2, 0x79, 0xc5, 0x09, 0x13, 0x00, 0xd6,
    0x3e, 0x96, 0xae, 0xbc, 0x0e, 0xf8, 0x15, 0xd3,
  }};
static const rosidl_type_hash_t race_msgs__msg__RideHeightReport__EXPECTED_HASH = {1, {
    0xa4, 0xf9, 0xcd, 0x7a, 0x05, 0xf3, 0xf3, 0x10,
    0xb4, 0x27, 0x94, 0xc9, 0x55, 0x6a, 0x02, 0xf9,
    0x39, 0x31, 0xb8, 0x83, 0x9e, 0x9a, 0x8c, 0xfe,
    0xe5, 0x74, 0xee, 0x4e, 0x0b, 0x08, 0xee, 0x34,
  }};
static const rosidl_type_hash_t race_msgs__msg__RppTelemetry__EXPECTED_HASH = {1, {
    0x5f, 0xdb, 0x74, 0xad, 0xa1, 0x89, 0x2e, 0x2f,
    0xa5, 0x20, 0x35, 0xc8, 0x97, 0x5f, 0x16, 0x2b,
    0x2a, 0x9a, 0xee, 0x0d, 0xbf, 0xe1, 0xad, 0x24,
    0xef, 0x5e, 0x7f, 0x98, 0x6b, 0x06, 0xce, 0x44,
  }};
static const rosidl_type_hash_t race_msgs__msg__RvcTelemetry__EXPECTED_HASH = {1, {
    0x04, 0x3e, 0x1d, 0x18, 0x7e, 0x1d, 0x76, 0xa4,
    0xab, 0xe3, 0x0b, 0xf5, 0x00, 0xa9, 0x3b, 0x9f,
    0x54, 0xc6, 0xdf, 0x76, 0x4e, 0xc3, 0xfe, 0xb1,
    0xc5, 0xfc, 0x31, 0x66, 0x03, 0x03, 0x60, 0x62,
  }};
static const rosidl_type_hash_t race_msgs__msg__SlipAngleReport__EXPECTED_HASH = {1, {
    0xa5, 0xeb, 0xfa, 0x74, 0xe7, 0xed, 0x99, 0xfa,
    0x78, 0x9a, 0xd5, 0x0a, 0x06, 0xf1, 0x8f, 0xa5,
    0x5a, 0x77, 0x5a, 0xa7, 0xbe, 0x90, 0x27, 0x0d,
    0x24, 0x1a, 0x87, 0xe6, 0x4e, 0xee, 0x56, 0xeb,
  }};
static const rosidl_type_hash_t race_msgs__msg__SteeringReport__EXPECTED_HASH = {1, {
    0x7e, 0x66, 0x3e, 0x3c, 0x5b, 0xa9, 0x53, 0x48,
    0xbc, 0xe1, 0xe4, 0xa0, 0x72, 0x7d, 0xcb, 0x27,
    0xd5, 0xcc, 0x6e, 0x3b, 0x66, 0x74, 0xde, 0x78,
    0x3b, 0xdb, 0x9a, 0xb4, 0x99, 0xd5, 0x53, 0xcb,
  }};
static const rosidl_type_hash_t race_msgs__msg__StopType__EXPECTED_HASH = {1, {
    0x39, 0xd0, 0x72, 0x07, 0x8a, 0xd3, 0x33, 0x4c,
    0x46, 0x5c, 0xb8, 0x89, 0x1e, 0x5a, 0x42, 0x58,
    0x59, 0x18, 0x5e, 0x5d, 0x15, 0x6e, 0xfb, 0x60,
    0x1e, 0xc9, 0x74, 0xe3, 0x7d, 0x16, 0xa5, 0xb4,
  }};
static const rosidl_type_hash_t race_msgs__msg__StrategyType__EXPECTED_HASH = {1, {
    0x75, 0xc7, 0x7c, 0xd3, 0x37, 0xf9, 0x8e, 0xe2,
    0xfd, 0xf3, 0x00, 0xeb, 0xa6, 0x7b, 0x75, 0x67,
    0x01, 0x52, 0xe3, 0x85, 0x83, 0xa5, 0x01, 0x0f,
    0x6c, 0xa6, 0x65, 0xed, 0x6a, 0x49, 0xf4, 0xb2,
  }};
static const rosidl_type_hash_t race_msgs__msg__TargetTrajectoryCommand__EXPECTED_HASH = {1, {
    0x3c, 0xb9, 0x14, 0x60, 0xb1, 0x08, 0xe1, 0x74,
    0x09, 0xff, 0x23, 0xc3, 0x43, 0xc2, 0xf1, 0x2c,
    0x3a, 0xc3, 0xc6, 0xc1, 0x8a, 0x98, 0x6f, 0xee,
    0xab, 0x78, 0xaa, 0x8b, 0xb5, 0x83, 0x84, 0x97,
  }};
static const rosidl_type_hash_t race_msgs__msg__ThrottleReport__EXPECTED_HASH = {1, {
    0x23, 0x77, 0x2f, 0x5b, 0xc0, 0x01, 0xa0, 0x24,
    0x6a, 0x31, 0x36, 0x7e, 0x2a, 0xb5, 0xab, 0x48,
    0x0f, 0xf4, 0x8e, 0xfc, 0xd2, 0x79, 0xc4, 0xf5,
    0x8d, 0x6d, 0x27, 0x54, 0x0e, 0x8e, 0x3c, 0x9a,
  }};
static const rosidl_type_hash_t race_msgs__msg__TirePressureReport__EXPECTED_HASH = {1, {
    0x22, 0x20, 0x7e, 0xce, 0x48, 0xc4, 0xb3, 0xb0,
    0x99, 0x3d, 0x4c, 0x11, 0x9f, 0x05, 0xca, 0x12,
    0x0d, 0x39, 0x0f, 0x7f, 0xa1, 0xfe, 0xa2, 0x02,
    0x77, 0x94, 0x3f, 0x6b, 0xb8, 0x48, 0xe4, 0xa3,
  }};
static const rosidl_type_hash_t race_msgs__msg__TireTempReport__EXPECTED_HASH = {1, {
    0x1d, 0xba, 0x61, 0xe7, 0x35, 0x72, 0xd7, 0x88,
    0x78, 0x8b, 0xb7, 0x81, 0x44, 0xa9, 0x9b, 0xc1,
    0xfe, 0xd0, 0x7e, 0x76, 0xc3, 0xb3, 0x07, 0x89,
    0x9a, 0x1b, 0xc3, 0xab, 0xd5, 0xea, 0xb1, 0x47,
  }};
static const rosidl_type_hash_t race_msgs__msg__TrackedObjectTelemetry__EXPECTED_HASH = {1, {
    0xa5, 0xe3, 0xd7, 0x04, 0x9d, 0xff, 0x22, 0xe8,
    0x90, 0x29, 0xe8, 0x4c, 0xb5, 0x44, 0x0f, 0x28,
    0x26, 0x20, 0xe4, 0x2c, 0x73, 0x6a, 0xb1, 0xea,
    0xf4, 0xe3, 0x74, 0xf3, 0xc9, 0x76, 0x7e, 0x73,
  }};
static const rosidl_type_hash_t race_msgs__msg__TspTelemetry__EXPECTED_HASH = {1, {
    0xb7, 0xd8, 0x21, 0x90, 0xf9, 0xc4, 0x3f, 0x30,
    0x22, 0xe4, 0x18, 0x54, 0xe5, 0xeb, 0x04, 0x97,
    0x0f, 0x3b, 0x02, 0xa9, 0x35, 0x72, 0xc3, 0x00,
    0x42, 0xdb, 0x31, 0xdd, 0xad, 0xe2, 0x16, 0x73,
  }};
static const rosidl_type_hash_t race_msgs__msg__VehicleCommand__EXPECTED_HASH = {1, {
    0x2b, 0x09, 0x5b, 0xc1, 0x1c, 0x05, 0xa1, 0x86,
    0x53, 0xea, 0xb3, 0xe9, 0x37, 0xfb, 0x84, 0xd9,
    0x7b, 0xaa, 0xf0, 0x74, 0x55, 0x03, 0x38, 0xe2,
    0x5d, 0x63, 0xcf, 0x0e, 0xa4, 0xa7, 0x14, 0xa0,
  }};
static const rosidl_type_hash_t race_msgs__msg__VehicleControlCommand__EXPECTED_HASH = {1, {
    0xa1, 0xe8, 0xc8, 0x5a, 0x37, 0x10, 0x88, 0x99,
    0x7a, 0x55, 0x6c, 0x25, 0xe6, 0x6a, 0xa4, 0x05,
    0x46, 0xca, 0xe5, 0x1f, 0x16, 0x23, 0xcf, 0x1e,
    0x8a, 0xb4, 0x07, 0x9e, 0x3e, 0x0a, 0x2c, 0x1b,
  }};
static const rosidl_type_hash_t race_msgs__msg__VehicleKinematicState__EXPECTED_HASH = {1, {
    0x6a, 0x88, 0x08, 0x0e, 0x27, 0xf4, 0x41, 0x07,
    0x31, 0xd2, 0x57, 0xb3, 0x4a, 0x34, 0xa4, 0x91,
    0x20, 0x88, 0xa8, 0xe2, 0x46, 0x5e, 0xda, 0x18,
    0x58, 0x5e, 0x57, 0x7d, 0xb1, 0xa0, 0x66, 0x67,
  }};
static const rosidl_type_hash_t race_msgs__msg__VehicleStatus__EXPECTED_HASH = {1, {
    0x2d, 0x36, 0x16, 0x93, 0xad, 0x43, 0x95, 0x66,
    0x52, 0x03, 0x3e, 0x82, 0x06, 0x1a, 0x22, 0xe4,
    0xc5, 0x8a, 0x8d, 0x79, 0x79, 0x9f, 0x2c, 0xfd,
    0x99, 0x42, 0xc7, 0x76, 0x13, 0x2b, 0x14, 0x6b,
  }};
static const rosidl_type_hash_t race_msgs__msg__WheelPotentiometerReport__EXPECTED_HASH = {1, {
    0xc1, 0xe4, 0xb5, 0x02, 0xbe, 0x6b, 0xac, 0xc9,
    0xc7, 0x9a, 0x8f, 0xb2, 0x2d, 0x8c, 0x4e, 0xbe,
    0x6b, 0x08, 0x3c, 0x2e, 0xd3, 0xda, 0x2c, 0xa4,
    0x71, 0x09, 0x36, 0x98, 0x48, 0x6b, 0x9c, 0x77,
  }};
static const rosidl_type_hash_t race_msgs__msg__WheelSpeedReport__EXPECTED_HASH = {1, {
    0x2c, 0x97, 0x5c, 0x6c, 0xc2, 0x1b, 0xe5, 0x88,
    0xa2, 0x5c, 0x0f, 0x80, 0xe8, 0x05, 0x80, 0x41,
    0x12, 0x40, 0x19, 0xa2, 0xfb, 0xcb, 0xf8, 0xde,
    0xe8, 0x47, 0x37, 0x11, 0xc7, 0xc5, 0x62, 0xc7,
  }};
static const rosidl_type_hash_t race_msgs__msg__WheelStrainGaugeReport__EXPECTED_HASH = {1, {
    0x92, 0x8b, 0x2a, 0xc6, 0x23, 0x7b, 0x66, 0x82,
    0x1b, 0x72, 0x41, 0x53, 0x6f, 0x50, 0xef, 0xe0,
    0x96, 0x10, 0x8a, 0xb5, 0x65, 0x5e, 0x5e, 0x22,
    0x44, 0x5d, 0x6e, 0xb8, 0x37, 0xcb, 0xf1, 0x81,
  }};
static const rosidl_type_hash_t sensor_msgs__msg__Imu__EXPECTED_HASH = {1, {
    0x7d, 0x9a, 0x00, 0xff, 0x13, 0x10, 0x80, 0x89,
    0x7a, 0x5e, 0xc7, 0xe2, 0x6e, 0x31, 0x59, 0x54,
    0xb8, 0xea, 0xe3, 0x35, 0x3c, 0x3f, 0x99, 0x5c,
    0x55, 0xfa, 0xf7, 0x15, 0x74, 0x00, 0x0b, 0x5b,
  }};
static const rosidl_type_hash_t std_msgs__msg__Header__EXPECTED_HASH = {1, {
    0xf4, 0x9f, 0xb3, 0xae, 0x2c, 0xf0, 0x70, 0xf7,
    0x93, 0x64, 0x5f, 0xf7, 0x49, 0x68, 0x3a, 0xc6,
    0xb0, 0x62, 0x03, 0xe4, 0x1c, 0x89, 0x1e, 0x17,
    0x70, 0x1b, 0x1c, 0xb5, 0x97, 0xce, 0x6a, 0x01,
  }};
static const rosidl_type_hash_t vision_msgs__msg__BoundingBox3D__EXPECTED_HASH = {1, {
    0xbb, 0xb7, 0x3a, 0x65, 0xc1, 0x63, 0xd7, 0xf9,
    0xbb, 0x29, 0x00, 0x9c, 0x7b, 0xde, 0x9f, 0x7f,
    0xaa, 0x57, 0x6b, 0xd2, 0xd2, 0x32, 0x99, 0xc4,
    0x51, 0x1d, 0x19, 0x23, 0x0d, 0xab, 0x46, 0x98,
  }};
static const rosidl_type_hash_t vision_msgs__msg__Detection3D__EXPECTED_HASH = {1, {
    0xdd, 0xd7, 0x03, 0xbe, 0x13, 0x2a, 0xb0, 0xb6,
    0x9d, 0x33, 0x12, 0x1f, 0x1b, 0xb0, 0x34, 0x13,
    0x2b, 0xfb, 0xb3, 0xb0, 0xac, 0x5f, 0x9f, 0xb1,
    0x51, 0x60, 0x05, 0xba, 0x1c, 0x8a, 0x26, 0x5b,
  }};
static const rosidl_type_hash_t vision_msgs__msg__Detection3DArray__EXPECTED_HASH = {1, {
    0x79, 0x3f, 0x5e, 0xab, 0x95, 0x95, 0xac, 0x1c,
    0x0d, 0xa0, 0x78, 0x73, 0xcc, 0x85, 0x9d, 0xb4,
    0x2e, 0xae, 0x51, 0xf0, 0xee, 0x76, 0x05, 0x6d,
    0xb8, 0x56, 0x25, 0x15, 0xd8, 0x30, 0xe0, 0x18,
  }};
static const rosidl_type_hash_t vision_msgs__msg__ObjectHypothesis__EXPECTED_HASH = {1, {
    0x51, 0xda, 0x43, 0xce, 0xc1, 0x1c, 0x01, 0x95,
    0x7a, 0x64, 0xd1, 0xe0, 0x5a, 0x24, 0xac, 0xd1,
    0x8a, 0xae, 0x77, 0x45, 0xec, 0x30, 0xb7, 0x43,
    0x48, 0xad, 0x5f, 0x6d, 0x63, 0x4f, 0x7f, 0x90,
  }};
static const rosidl_type_hash_t vision_msgs__msg__ObjectHypothesisWithPose__EXPECTED_HASH = {1, {
    0x41, 0xc1, 0x23, 0x44, 0xc0, 0x39, 0x6c, 0x48,
    0xb8, 0x1d, 0xf1, 0x24, 0x67, 0xc1, 0x92, 0xd9,
    0x9b, 0x2a, 0x0e, 0xb1, 0x46, 0x3c, 0x5c, 0x37,
    0x19, 0x4e, 0x42, 0x23, 0x25, 0x1c, 0x80, 0xbc,
  }};
#endif

static char race_msgs__msg__VehicleTelemetry__TYPE_NAME[] = "race_msgs/msg/VehicleTelemetry";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char geometry_msgs__msg__Accel__TYPE_NAME[] = "geometry_msgs/msg/Accel";
static char geometry_msgs__msg__AccelWithCovariance__TYPE_NAME[] = "geometry_msgs/msg/AccelWithCovariance";
static char geometry_msgs__msg__Point__TYPE_NAME[] = "geometry_msgs/msg/Point";
static char geometry_msgs__msg__Pose__TYPE_NAME[] = "geometry_msgs/msg/Pose";
static char geometry_msgs__msg__PoseWithCovariance__TYPE_NAME[] = "geometry_msgs/msg/PoseWithCovariance";
static char geometry_msgs__msg__Quaternion__TYPE_NAME[] = "geometry_msgs/msg/Quaternion";
static char geometry_msgs__msg__Twist__TYPE_NAME[] = "geometry_msgs/msg/Twist";
static char geometry_msgs__msg__TwistWithCovariance__TYPE_NAME[] = "geometry_msgs/msg/TwistWithCovariance";
static char geometry_msgs__msg__Vector3__TYPE_NAME[] = "geometry_msgs/msg/Vector3";
static char gps_msgs__msg__GPSFix__TYPE_NAME[] = "gps_msgs/msg/GPSFix";
static char gps_msgs__msg__GPSStatus__TYPE_NAME[] = "gps_msgs/msg/GPSStatus";
static char race_msgs__msg__BrakeReport__TYPE_NAME[] = "race_msgs/msg/BrakeReport";
static char race_msgs__msg__EnginePressuresReport__TYPE_NAME[] = "race_msgs/msg/EnginePressuresReport";
static char race_msgs__msg__EngineReport__TYPE_NAME[] = "race_msgs/msg/EngineReport";
static char race_msgs__msg__FaultReport__TYPE_NAME[] = "race_msgs/msg/FaultReport";
static char race_msgs__msg__MiscReport__TYPE_NAME[] = "race_msgs/msg/MiscReport";
static char race_msgs__msg__PerceptionHealthTelemetry__TYPE_NAME[] = "race_msgs/msg/PerceptionHealthTelemetry";
static char race_msgs__msg__PerceptionTelemetry__TYPE_NAME[] = "race_msgs/msg/PerceptionTelemetry";
static char race_msgs__msg__Push2PassReport__TYPE_NAME[] = "race_msgs/msg/Push2PassReport";
static char race_msgs__msg__RaceControlHeader__TYPE_NAME[] = "race_msgs/msg/RaceControlHeader";
static char race_msgs__msg__RaceControlRestOfField__TYPE_NAME[] = "race_msgs/msg/RaceControlRestOfField";
static char race_msgs__msg__RdeTelemetry__TYPE_NAME[] = "race_msgs/msg/RdeTelemetry";
static char race_msgs__msg__RideHeightReport__TYPE_NAME[] = "race_msgs/msg/RideHeightReport";
static char race_msgs__msg__RppTelemetry__TYPE_NAME[] = "race_msgs/msg/RppTelemetry";
static char race_msgs__msg__RvcTelemetry__TYPE_NAME[] = "race_msgs/msg/RvcTelemetry";
static char race_msgs__msg__SlipAngleReport__TYPE_NAME[] = "race_msgs/msg/SlipAngleReport";
static char race_msgs__msg__SteeringReport__TYPE_NAME[] = "race_msgs/msg/SteeringReport";
static char race_msgs__msg__StopType__TYPE_NAME[] = "race_msgs/msg/StopType";
static char race_msgs__msg__StrategyType__TYPE_NAME[] = "race_msgs/msg/StrategyType";
static char race_msgs__msg__TargetTrajectoryCommand__TYPE_NAME[] = "race_msgs/msg/TargetTrajectoryCommand";
static char race_msgs__msg__ThrottleReport__TYPE_NAME[] = "race_msgs/msg/ThrottleReport";
static char race_msgs__msg__TirePressureReport__TYPE_NAME[] = "race_msgs/msg/TirePressureReport";
static char race_msgs__msg__TireTempReport__TYPE_NAME[] = "race_msgs/msg/TireTempReport";
static char race_msgs__msg__TrackedObjectTelemetry__TYPE_NAME[] = "race_msgs/msg/TrackedObjectTelemetry";
static char race_msgs__msg__TspTelemetry__TYPE_NAME[] = "race_msgs/msg/TspTelemetry";
static char race_msgs__msg__VehicleCommand__TYPE_NAME[] = "race_msgs/msg/VehicleCommand";
static char race_msgs__msg__VehicleControlCommand__TYPE_NAME[] = "race_msgs/msg/VehicleControlCommand";
static char race_msgs__msg__VehicleKinematicState__TYPE_NAME[] = "race_msgs/msg/VehicleKinematicState";
static char race_msgs__msg__VehicleStatus__TYPE_NAME[] = "race_msgs/msg/VehicleStatus";
static char race_msgs__msg__WheelPotentiometerReport__TYPE_NAME[] = "race_msgs/msg/WheelPotentiometerReport";
static char race_msgs__msg__WheelSpeedReport__TYPE_NAME[] = "race_msgs/msg/WheelSpeedReport";
static char race_msgs__msg__WheelStrainGaugeReport__TYPE_NAME[] = "race_msgs/msg/WheelStrainGaugeReport";
static char sensor_msgs__msg__Imu__TYPE_NAME[] = "sensor_msgs/msg/Imu";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";
static char vision_msgs__msg__BoundingBox3D__TYPE_NAME[] = "vision_msgs/msg/BoundingBox3D";
static char vision_msgs__msg__Detection3D__TYPE_NAME[] = "vision_msgs/msg/Detection3D";
static char vision_msgs__msg__Detection3DArray__TYPE_NAME[] = "vision_msgs/msg/Detection3DArray";
static char vision_msgs__msg__ObjectHypothesis__TYPE_NAME[] = "vision_msgs/msg/ObjectHypothesis";
static char vision_msgs__msg__ObjectHypothesisWithPose__TYPE_NAME[] = "vision_msgs/msg/ObjectHypothesisWithPose";

// Define type names, field names, and default values
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__header[] = "header";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__version_number[] = "version_number";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__vehicle_cmd[] = "vehicle_cmd";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__control_cmd[] = "control_cmd";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__vehicle_status[] = "vehicle_status";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__vks[] = "vks";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__push2pass_rpt[] = "push2pass_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__target_trajectory_cmd[] = "target_trajectory_cmd";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__gps_fix[] = "gps_fix";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__imu[] = "imu";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__rde_tlm[] = "rde_tlm";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__rpp_tlm[] = "rpp_tlm";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__rvc_tlm[] = "rvc_tlm";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__lf_tire_pressure_rpt[] = "lf_tire_pressure_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__lr_tire_pressure_rpt[] = "lr_tire_pressure_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__rf_tire_pressure_rpt[] = "rf_tire_pressure_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__rr_tire_pressure_rpt[] = "rr_tire_pressure_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__tire_temp[] = "tire_temp";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__wheel_speed_rpt[] = "wheel_speed_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__wheel_potentiometer_rpt[] = "wheel_potentiometer_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__wheel_strain_gauge_rpt[] = "wheel_strain_gauge_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__engine_rpt[] = "engine_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__steering_rpt[] = "steering_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__brake_rpt[] = "brake_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__throttle_rpt[] = "throttle_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__engine_pressures_rpt[] = "engine_pressures_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__ride_height_rpt[] = "ride_height_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__do_misc_rpt[] = "do_misc_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__fault_rpt[] = "fault_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__rof_rpt[] = "rof_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__slip_rpt[] = "slip_rpt";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__lap_time[] = "lap_time";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__long_error[] = "long_error";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__yaw_error[] = "yaw_error";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__commanded_yaw[] = "commanded_yaw";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__perception_telemetry[] = "perception_telemetry";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__perception_health_telemetry[] = "perception_health_telemetry";
static char race_msgs__msg__VehicleTelemetry__FIELD_NAME__tracked_objects[] = "tracked_objects";

static rosidl_runtime_c__type_description__Field race_msgs__msg__VehicleTelemetry__FIELDS[] = {
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__RaceControlHeader__TYPE_NAME, 31, 31},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__version_number, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__vehicle_cmd, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__VehicleCommand__TYPE_NAME, 28, 28},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__control_cmd, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__VehicleControlCommand__TYPE_NAME, 35, 35},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__vehicle_status, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__VehicleStatus__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__vks, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__VehicleKinematicState__TYPE_NAME, 35, 35},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__push2pass_rpt, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__Push2PassReport__TYPE_NAME, 29, 29},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__target_trajectory_cmd, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TargetTrajectoryCommand__TYPE_NAME, 37, 37},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__gps_fix, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {gps_msgs__msg__GPSFix__TYPE_NAME, 19, 19},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__imu, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {sensor_msgs__msg__Imu__TYPE_NAME, 19, 19},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__rde_tlm, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__RdeTelemetry__TYPE_NAME, 26, 26},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__rpp_tlm, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__RppTelemetry__TYPE_NAME, 26, 26},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__rvc_tlm, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__RvcTelemetry__TYPE_NAME, 26, 26},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__lf_tire_pressure_rpt, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TirePressureReport__TYPE_NAME, 32, 32},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__lr_tire_pressure_rpt, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TirePressureReport__TYPE_NAME, 32, 32},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__rf_tire_pressure_rpt, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TirePressureReport__TYPE_NAME, 32, 32},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__rr_tire_pressure_rpt, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TirePressureReport__TYPE_NAME, 32, 32},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__tire_temp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__TireTempReport__TYPE_NAME, 28, 28},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__wheel_speed_rpt, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__WheelSpeedReport__TYPE_NAME, 30, 30},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__wheel_potentiometer_rpt, 23, 23},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__WheelPotentiometerReport__TYPE_NAME, 38, 38},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__wheel_strain_gauge_rpt, 22, 22},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__WheelStrainGaugeReport__TYPE_NAME, 36, 36},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__engine_rpt, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__EngineReport__TYPE_NAME, 26, 26},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__steering_rpt, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__SteeringReport__TYPE_NAME, 28, 28},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__brake_rpt, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__BrakeReport__TYPE_NAME, 25, 25},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__throttle_rpt, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__ThrottleReport__TYPE_NAME, 28, 28},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__engine_pressures_rpt, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__EnginePressuresReport__TYPE_NAME, 35, 35},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__ride_height_rpt, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__RideHeightReport__TYPE_NAME, 30, 30},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__do_misc_rpt, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__MiscReport__TYPE_NAME, 24, 24},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__fault_rpt, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__FaultReport__TYPE_NAME, 25, 25},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__rof_rpt, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__RaceControlRestOfField__TYPE_NAME, 36, 36},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__slip_rpt, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__SlipAngleReport__TYPE_NAME, 29, 29},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__lap_time, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__long_error, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__yaw_error, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__commanded_yaw, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__perception_telemetry, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__PerceptionTelemetry__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__perception_health_telemetry, 27, 27},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__PerceptionHealthTelemetry__TYPE_NAME, 39, 39},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTelemetry__FIELD_NAME__tracked_objects, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {vision_msgs__msg__Detection3DArray__TYPE_NAME, 32, 32},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__VehicleTelemetry__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__Accel__TYPE_NAME, 23, 23},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__AccelWithCovariance__TYPE_NAME, 37, 37},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__Point__TYPE_NAME, 23, 23},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__Pose__TYPE_NAME, 22, 22},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__PoseWithCovariance__TYPE_NAME, 36, 36},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__Quaternion__TYPE_NAME, 28, 28},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__Twist__TYPE_NAME, 23, 23},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__TwistWithCovariance__TYPE_NAME, 37, 37},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__Vector3__TYPE_NAME, 25, 25},
    {NULL, 0, 0},
  },
  {
    {gps_msgs__msg__GPSFix__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
  {
    {gps_msgs__msg__GPSStatus__TYPE_NAME, 22, 22},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__BrakeReport__TYPE_NAME, 25, 25},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EnginePressuresReport__TYPE_NAME, 35, 35},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EngineReport__TYPE_NAME, 26, 26},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__FaultReport__TYPE_NAME, 25, 25},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__MiscReport__TYPE_NAME, 24, 24},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionHealthTelemetry__TYPE_NAME, 39, 39},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionTelemetry__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__Push2PassReport__TYPE_NAME, 29, 29},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RaceControlHeader__TYPE_NAME, 31, 31},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RaceControlRestOfField__TYPE_NAME, 36, 36},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RdeTelemetry__TYPE_NAME, 26, 26},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RideHeightReport__TYPE_NAME, 30, 30},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RppTelemetry__TYPE_NAME, 26, 26},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RvcTelemetry__TYPE_NAME, 26, 26},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__SlipAngleReport__TYPE_NAME, 29, 29},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__SteeringReport__TYPE_NAME, 28, 28},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__StopType__TYPE_NAME, 22, 22},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__StrategyType__TYPE_NAME, 26, 26},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TargetTrajectoryCommand__TYPE_NAME, 37, 37},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__ThrottleReport__TYPE_NAME, 28, 28},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TirePressureReport__TYPE_NAME, 32, 32},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TireTempReport__TYPE_NAME, 28, 28},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TrackedObjectTelemetry__TYPE_NAME, 36, 36},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TspTelemetry__TYPE_NAME, 26, 26},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleCommand__TYPE_NAME, 28, 28},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleControlCommand__TYPE_NAME, 35, 35},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleKinematicState__TYPE_NAME, 35, 35},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleStatus__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__WheelPotentiometerReport__TYPE_NAME, 38, 38},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__WheelSpeedReport__TYPE_NAME, 30, 30},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__WheelStrainGaugeReport__TYPE_NAME, 36, 36},
    {NULL, 0, 0},
  },
  {
    {sensor_msgs__msg__Imu__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
  {
    {vision_msgs__msg__BoundingBox3D__TYPE_NAME, 29, 29},
    {NULL, 0, 0},
  },
  {
    {vision_msgs__msg__Detection3D__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {vision_msgs__msg__Detection3DArray__TYPE_NAME, 32, 32},
    {NULL, 0, 0},
  },
  {
    {vision_msgs__msg__ObjectHypothesis__TYPE_NAME, 32, 32},
    {NULL, 0, 0},
  },
  {
    {vision_msgs__msg__ObjectHypothesisWithPose__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__VehicleTelemetry__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__VehicleTelemetry__TYPE_NAME, 30, 30},
      {race_msgs__msg__VehicleTelemetry__FIELDS, 38, 38},
    },
    {race_msgs__msg__VehicleTelemetry__REFERENCED_TYPE_DESCRIPTIONS, 50, 50},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__Accel__EXPECTED_HASH, geometry_msgs__msg__Accel__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = geometry_msgs__msg__Accel__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__AccelWithCovariance__EXPECTED_HASH, geometry_msgs__msg__AccelWithCovariance__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = geometry_msgs__msg__AccelWithCovariance__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__Point__EXPECTED_HASH, geometry_msgs__msg__Point__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = geometry_msgs__msg__Point__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__Pose__EXPECTED_HASH, geometry_msgs__msg__Pose__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = geometry_msgs__msg__Pose__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__PoseWithCovariance__EXPECTED_HASH, geometry_msgs__msg__PoseWithCovariance__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[5].fields = geometry_msgs__msg__PoseWithCovariance__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__Quaternion__EXPECTED_HASH, geometry_msgs__msg__Quaternion__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[6].fields = geometry_msgs__msg__Quaternion__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__Twist__EXPECTED_HASH, geometry_msgs__msg__Twist__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[7].fields = geometry_msgs__msg__Twist__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__TwistWithCovariance__EXPECTED_HASH, geometry_msgs__msg__TwistWithCovariance__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[8].fields = geometry_msgs__msg__TwistWithCovariance__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__Vector3__EXPECTED_HASH, geometry_msgs__msg__Vector3__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[9].fields = geometry_msgs__msg__Vector3__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&gps_msgs__msg__GPSFix__EXPECTED_HASH, gps_msgs__msg__GPSFix__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[10].fields = gps_msgs__msg__GPSFix__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&gps_msgs__msg__GPSStatus__EXPECTED_HASH, gps_msgs__msg__GPSStatus__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[11].fields = gps_msgs__msg__GPSStatus__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__BrakeReport__EXPECTED_HASH, race_msgs__msg__BrakeReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[12].fields = race_msgs__msg__BrakeReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__EnginePressuresReport__EXPECTED_HASH, race_msgs__msg__EnginePressuresReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[13].fields = race_msgs__msg__EnginePressuresReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__EngineReport__EXPECTED_HASH, race_msgs__msg__EngineReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[14].fields = race_msgs__msg__EngineReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__FaultReport__EXPECTED_HASH, race_msgs__msg__FaultReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[15].fields = race_msgs__msg__FaultReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__MiscReport__EXPECTED_HASH, race_msgs__msg__MiscReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[16].fields = race_msgs__msg__MiscReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__PerceptionHealthTelemetry__EXPECTED_HASH, race_msgs__msg__PerceptionHealthTelemetry__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[17].fields = race_msgs__msg__PerceptionHealthTelemetry__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__PerceptionTelemetry__EXPECTED_HASH, race_msgs__msg__PerceptionTelemetry__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[18].fields = race_msgs__msg__PerceptionTelemetry__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__Push2PassReport__EXPECTED_HASH, race_msgs__msg__Push2PassReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[19].fields = race_msgs__msg__Push2PassReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__RaceControlHeader__EXPECTED_HASH, race_msgs__msg__RaceControlHeader__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[20].fields = race_msgs__msg__RaceControlHeader__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__RaceControlRestOfField__EXPECTED_HASH, race_msgs__msg__RaceControlRestOfField__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[21].fields = race_msgs__msg__RaceControlRestOfField__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__RdeTelemetry__EXPECTED_HASH, race_msgs__msg__RdeTelemetry__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[22].fields = race_msgs__msg__RdeTelemetry__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__RideHeightReport__EXPECTED_HASH, race_msgs__msg__RideHeightReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[23].fields = race_msgs__msg__RideHeightReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__RppTelemetry__EXPECTED_HASH, race_msgs__msg__RppTelemetry__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[24].fields = race_msgs__msg__RppTelemetry__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__RvcTelemetry__EXPECTED_HASH, race_msgs__msg__RvcTelemetry__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[25].fields = race_msgs__msg__RvcTelemetry__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__SlipAngleReport__EXPECTED_HASH, race_msgs__msg__SlipAngleReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[26].fields = race_msgs__msg__SlipAngleReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__SteeringReport__EXPECTED_HASH, race_msgs__msg__SteeringReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[27].fields = race_msgs__msg__SteeringReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__StopType__EXPECTED_HASH, race_msgs__msg__StopType__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[28].fields = race_msgs__msg__StopType__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__StrategyType__EXPECTED_HASH, race_msgs__msg__StrategyType__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[29].fields = race_msgs__msg__StrategyType__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__TargetTrajectoryCommand__EXPECTED_HASH, race_msgs__msg__TargetTrajectoryCommand__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[30].fields = race_msgs__msg__TargetTrajectoryCommand__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__ThrottleReport__EXPECTED_HASH, race_msgs__msg__ThrottleReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[31].fields = race_msgs__msg__ThrottleReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__TirePressureReport__EXPECTED_HASH, race_msgs__msg__TirePressureReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[32].fields = race_msgs__msg__TirePressureReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__TireTempReport__EXPECTED_HASH, race_msgs__msg__TireTempReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[33].fields = race_msgs__msg__TireTempReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__TrackedObjectTelemetry__EXPECTED_HASH, race_msgs__msg__TrackedObjectTelemetry__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[34].fields = race_msgs__msg__TrackedObjectTelemetry__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__TspTelemetry__EXPECTED_HASH, race_msgs__msg__TspTelemetry__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[35].fields = race_msgs__msg__TspTelemetry__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__VehicleCommand__EXPECTED_HASH, race_msgs__msg__VehicleCommand__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[36].fields = race_msgs__msg__VehicleCommand__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__VehicleControlCommand__EXPECTED_HASH, race_msgs__msg__VehicleControlCommand__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[37].fields = race_msgs__msg__VehicleControlCommand__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__VehicleKinematicState__EXPECTED_HASH, race_msgs__msg__VehicleKinematicState__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[38].fields = race_msgs__msg__VehicleKinematicState__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__VehicleStatus__EXPECTED_HASH, race_msgs__msg__VehicleStatus__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[39].fields = race_msgs__msg__VehicleStatus__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__WheelPotentiometerReport__EXPECTED_HASH, race_msgs__msg__WheelPotentiometerReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[40].fields = race_msgs__msg__WheelPotentiometerReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__WheelSpeedReport__EXPECTED_HASH, race_msgs__msg__WheelSpeedReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[41].fields = race_msgs__msg__WheelSpeedReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__WheelStrainGaugeReport__EXPECTED_HASH, race_msgs__msg__WheelStrainGaugeReport__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[42].fields = race_msgs__msg__WheelStrainGaugeReport__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&sensor_msgs__msg__Imu__EXPECTED_HASH, sensor_msgs__msg__Imu__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[43].fields = sensor_msgs__msg__Imu__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[44].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&vision_msgs__msg__BoundingBox3D__EXPECTED_HASH, vision_msgs__msg__BoundingBox3D__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[45].fields = vision_msgs__msg__BoundingBox3D__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&vision_msgs__msg__Detection3D__EXPECTED_HASH, vision_msgs__msg__Detection3D__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[46].fields = vision_msgs__msg__Detection3D__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&vision_msgs__msg__Detection3DArray__EXPECTED_HASH, vision_msgs__msg__Detection3DArray__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[47].fields = vision_msgs__msg__Detection3DArray__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&vision_msgs__msg__ObjectHypothesis__EXPECTED_HASH, vision_msgs__msg__ObjectHypothesis__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[48].fields = vision_msgs__msg__ObjectHypothesis__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&vision_msgs__msg__ObjectHypothesisWithPose__EXPECTED_HASH, vision_msgs__msg__ObjectHypothesisWithPose__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[49].fields = vision_msgs__msg__ObjectHypothesisWithPose__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "RaceControlHeader header\n"
  "\n"
  "uint8 version_number\n"
  "\n"
  "##################\n"
  "# Race Control\n"
  "##################\n"
  "\n"
  "# Vehicle Command\n"
  "VehicleCommand vehicle_cmd\n"
  "\n"
  "# Vehicle Control Command\n"
  "VehicleControlCommand control_cmd\n"
  "\n"
  "# Vehicle Status\n"
  "VehicleStatus vehicle_status\n"
  "\n"
  "# Vehicle Kinematic State\n"
  "VehicleKinematicState vks\n"
  "\n"
  "# Push2Pass Report\n"
  "Push2PassReport push2pass_rpt\n"
  "\n"
  "# Target Trajectory Command\n"
  "TargetTrajectoryCommand target_trajectory_cmd\n"
  "\n"
  "###########\n"
  "# Sensors #        \n"
  "###########\n"
  "\n"
  "# GPS\n"
  "gps_msgs/GPSFix gps_fix\n"
  "\n"
  "\n"
  "# IMU\n"
  "sensor_msgs/Imu imu\n"
  "\n"
  "############\n"
  "# Internal #\n"
  "############\n"
  "\n"
  "# RDE Telemetry\n"
  "RdeTelemetry rde_tlm\n"
  "\n"
  "# RPP Telemetry\n"
  "RppTelemetry rpp_tlm\n"
  "\n"
  "# RVC Telemetry\n"
  "RvcTelemetry rvc_tlm\n"
  "\n"
  "############\n"
  "# Race Car #\n"
  "############\n"
  "\n"
  "# Tire Report\n"
  "TirePressureReport lf_tire_pressure_rpt\n"
  "TirePressureReport lr_tire_pressure_rpt\n"
  "TirePressureReport rf_tire_pressure_rpt\n"
  "TirePressureReport rr_tire_pressure_rpt\n"
  "TireTempReport tire_temp\n"
  "WheelSpeedReport wheel_speed_rpt\n"
  "WheelPotentiometerReport wheel_potentiometer_rpt\n"
  "WheelStrainGaugeReport wheel_strain_gauge_rpt\n"
  "\n"
  "# Engine Report\n"
  "EngineReport engine_rpt\n"
  "\n"
  "#Steering Report\n"
  "SteeringReport steering_rpt\n"
  "\n"
  "#Brake Report\n"
  "BrakeReport brake_rpt\n"
  "\n"
  "#Throttle Report\n"
  "ThrottleReport throttle_rpt\n"
  "\n"
  "# Engine Pressures Report\n"
  "EnginePressuresReport engine_pressures_rpt\n"
  "\n"
  "RideHeightReport ride_height_rpt\n"
  "\n"
  "# DO Misc Report\n"
  "MiscReport do_misc_rpt\n"
  "\n"
  "# Fault Report\n"
  "FaultReport fault_rpt\n"
  "\n"
  "#Rest of Field Report\n"
  "RaceControlRestOfField rof_rpt\n"
  "\n"
  "# Slip Angle Report\n"
  "SlipAngleReport slip_rpt\n"
  "\n"
  "#laps\n"
  "float64 lap_time\n"
  "\n"
  "float32 long_error\n"
  "float32 yaw_error\n"
  "float32 commanded_yaw\n"
  "\n"
  "##############\n"
  "# Perception #\n"
  "##############\n"
  "\n"
  "# perception telemetry\n"
  "PerceptionTelemetry perception_telemetry\n"
  "PerceptionHealthTelemetry perception_health_telemetry\n"
  "\n"
  "# perception stack output\n"
  "vision_msgs/Detection3DArray tracked_objects";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__VehicleTelemetry__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__VehicleTelemetry__TYPE_NAME, 30, 30},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 1832, 1832},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__VehicleTelemetry__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[51];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 51, 51};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__VehicleTelemetry__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *geometry_msgs__msg__Accel__get_individual_type_description_source(NULL);
    sources[3] = *geometry_msgs__msg__AccelWithCovariance__get_individual_type_description_source(NULL);
    sources[4] = *geometry_msgs__msg__Point__get_individual_type_description_source(NULL);
    sources[5] = *geometry_msgs__msg__Pose__get_individual_type_description_source(NULL);
    sources[6] = *geometry_msgs__msg__PoseWithCovariance__get_individual_type_description_source(NULL);
    sources[7] = *geometry_msgs__msg__Quaternion__get_individual_type_description_source(NULL);
    sources[8] = *geometry_msgs__msg__Twist__get_individual_type_description_source(NULL);
    sources[9] = *geometry_msgs__msg__TwistWithCovariance__get_individual_type_description_source(NULL);
    sources[10] = *geometry_msgs__msg__Vector3__get_individual_type_description_source(NULL);
    sources[11] = *gps_msgs__msg__GPSFix__get_individual_type_description_source(NULL);
    sources[12] = *gps_msgs__msg__GPSStatus__get_individual_type_description_source(NULL);
    sources[13] = *race_msgs__msg__BrakeReport__get_individual_type_description_source(NULL);
    sources[14] = *race_msgs__msg__EnginePressuresReport__get_individual_type_description_source(NULL);
    sources[15] = *race_msgs__msg__EngineReport__get_individual_type_description_source(NULL);
    sources[16] = *race_msgs__msg__FaultReport__get_individual_type_description_source(NULL);
    sources[17] = *race_msgs__msg__MiscReport__get_individual_type_description_source(NULL);
    sources[18] = *race_msgs__msg__PerceptionHealthTelemetry__get_individual_type_description_source(NULL);
    sources[19] = *race_msgs__msg__PerceptionTelemetry__get_individual_type_description_source(NULL);
    sources[20] = *race_msgs__msg__Push2PassReport__get_individual_type_description_source(NULL);
    sources[21] = *race_msgs__msg__RaceControlHeader__get_individual_type_description_source(NULL);
    sources[22] = *race_msgs__msg__RaceControlRestOfField__get_individual_type_description_source(NULL);
    sources[23] = *race_msgs__msg__RdeTelemetry__get_individual_type_description_source(NULL);
    sources[24] = *race_msgs__msg__RideHeightReport__get_individual_type_description_source(NULL);
    sources[25] = *race_msgs__msg__RppTelemetry__get_individual_type_description_source(NULL);
    sources[26] = *race_msgs__msg__RvcTelemetry__get_individual_type_description_source(NULL);
    sources[27] = *race_msgs__msg__SlipAngleReport__get_individual_type_description_source(NULL);
    sources[28] = *race_msgs__msg__SteeringReport__get_individual_type_description_source(NULL);
    sources[29] = *race_msgs__msg__StopType__get_individual_type_description_source(NULL);
    sources[30] = *race_msgs__msg__StrategyType__get_individual_type_description_source(NULL);
    sources[31] = *race_msgs__msg__TargetTrajectoryCommand__get_individual_type_description_source(NULL);
    sources[32] = *race_msgs__msg__ThrottleReport__get_individual_type_description_source(NULL);
    sources[33] = *race_msgs__msg__TirePressureReport__get_individual_type_description_source(NULL);
    sources[34] = *race_msgs__msg__TireTempReport__get_individual_type_description_source(NULL);
    sources[35] = *race_msgs__msg__TrackedObjectTelemetry__get_individual_type_description_source(NULL);
    sources[36] = *race_msgs__msg__TspTelemetry__get_individual_type_description_source(NULL);
    sources[37] = *race_msgs__msg__VehicleCommand__get_individual_type_description_source(NULL);
    sources[38] = *race_msgs__msg__VehicleControlCommand__get_individual_type_description_source(NULL);
    sources[39] = *race_msgs__msg__VehicleKinematicState__get_individual_type_description_source(NULL);
    sources[40] = *race_msgs__msg__VehicleStatus__get_individual_type_description_source(NULL);
    sources[41] = *race_msgs__msg__WheelPotentiometerReport__get_individual_type_description_source(NULL);
    sources[42] = *race_msgs__msg__WheelSpeedReport__get_individual_type_description_source(NULL);
    sources[43] = *race_msgs__msg__WheelStrainGaugeReport__get_individual_type_description_source(NULL);
    sources[44] = *sensor_msgs__msg__Imu__get_individual_type_description_source(NULL);
    sources[45] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    sources[46] = *vision_msgs__msg__BoundingBox3D__get_individual_type_description_source(NULL);
    sources[47] = *vision_msgs__msg__Detection3D__get_individual_type_description_source(NULL);
    sources[48] = *vision_msgs__msg__Detection3DArray__get_individual_type_description_source(NULL);
    sources[49] = *vision_msgs__msg__ObjectHypothesis__get_individual_type_description_source(NULL);
    sources[50] = *vision_msgs__msg__ObjectHypothesisWithPose__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
