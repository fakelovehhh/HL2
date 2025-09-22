// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/VehicleTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_TELEMETRY__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_TELEMETRY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/vehicle_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "race_msgs/msg/detail/race_control_header__traits.hpp"
// Member 'vehicle_cmd'
#include "race_msgs/msg/detail/vehicle_command__traits.hpp"
// Member 'control_cmd'
#include "race_msgs/msg/detail/vehicle_control_command__traits.hpp"
// Member 'vehicle_status'
#include "race_msgs/msg/detail/vehicle_status__traits.hpp"
// Member 'vks'
#include "race_msgs/msg/detail/vehicle_kinematic_state__traits.hpp"
// Member 'push2pass_rpt'
#include "race_msgs/msg/detail/push2_pass_report__traits.hpp"
// Member 'target_trajectory_cmd'
#include "race_msgs/msg/detail/target_trajectory_command__traits.hpp"
// Member 'gps_fix'
#include "gps_msgs/msg/detail/gps_fix__traits.hpp"
// Member 'imu'
#include "sensor_msgs/msg/detail/imu__traits.hpp"
// Member 'rde_tlm'
#include "race_msgs/msg/detail/rde_telemetry__traits.hpp"
// Member 'rpp_tlm'
#include "race_msgs/msg/detail/rpp_telemetry__traits.hpp"
// Member 'rvc_tlm'
#include "race_msgs/msg/detail/rvc_telemetry__traits.hpp"
// Member 'lf_tire_pressure_rpt'
// Member 'lr_tire_pressure_rpt'
// Member 'rf_tire_pressure_rpt'
// Member 'rr_tire_pressure_rpt'
#include "race_msgs/msg/detail/tire_pressure_report__traits.hpp"
// Member 'tire_temp'
#include "race_msgs/msg/detail/tire_temp_report__traits.hpp"
// Member 'wheel_speed_rpt'
#include "race_msgs/msg/detail/wheel_speed_report__traits.hpp"
// Member 'wheel_potentiometer_rpt'
#include "race_msgs/msg/detail/wheel_potentiometer_report__traits.hpp"
// Member 'wheel_strain_gauge_rpt'
#include "race_msgs/msg/detail/wheel_strain_gauge_report__traits.hpp"
// Member 'engine_rpt'
#include "race_msgs/msg/detail/engine_report__traits.hpp"
// Member 'steering_rpt'
#include "race_msgs/msg/detail/steering_report__traits.hpp"
// Member 'brake_rpt'
#include "race_msgs/msg/detail/brake_report__traits.hpp"
// Member 'throttle_rpt'
#include "race_msgs/msg/detail/throttle_report__traits.hpp"
// Member 'engine_pressures_rpt'
#include "race_msgs/msg/detail/engine_pressures_report__traits.hpp"
// Member 'ride_height_rpt'
#include "race_msgs/msg/detail/ride_height_report__traits.hpp"
// Member 'do_misc_rpt'
#include "race_msgs/msg/detail/misc_report__traits.hpp"
// Member 'fault_rpt'
#include "race_msgs/msg/detail/fault_report__traits.hpp"
// Member 'rof_rpt'
#include "race_msgs/msg/detail/race_control_rest_of_field__traits.hpp"
// Member 'slip_rpt'
#include "race_msgs/msg/detail/slip_angle_report__traits.hpp"
// Member 'perception_telemetry'
#include "race_msgs/msg/detail/perception_telemetry__traits.hpp"
// Member 'perception_health_telemetry'
#include "race_msgs/msg/detail/perception_health_telemetry__traits.hpp"
// Member 'tracked_objects'
#include "vision_msgs/msg/detail/detection3_d_array__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const VehicleTelemetry & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: version_number
  {
    out << "version_number: ";
    rosidl_generator_traits::value_to_yaml(msg.version_number, out);
    out << ", ";
  }

  // member: vehicle_cmd
  {
    out << "vehicle_cmd: ";
    to_flow_style_yaml(msg.vehicle_cmd, out);
    out << ", ";
  }

  // member: control_cmd
  {
    out << "control_cmd: ";
    to_flow_style_yaml(msg.control_cmd, out);
    out << ", ";
  }

  // member: vehicle_status
  {
    out << "vehicle_status: ";
    to_flow_style_yaml(msg.vehicle_status, out);
    out << ", ";
  }

  // member: vks
  {
    out << "vks: ";
    to_flow_style_yaml(msg.vks, out);
    out << ", ";
  }

  // member: push2pass_rpt
  {
    out << "push2pass_rpt: ";
    to_flow_style_yaml(msg.push2pass_rpt, out);
    out << ", ";
  }

  // member: target_trajectory_cmd
  {
    out << "target_trajectory_cmd: ";
    to_flow_style_yaml(msg.target_trajectory_cmd, out);
    out << ", ";
  }

  // member: gps_fix
  {
    out << "gps_fix: ";
    to_flow_style_yaml(msg.gps_fix, out);
    out << ", ";
  }

  // member: imu
  {
    out << "imu: ";
    to_flow_style_yaml(msg.imu, out);
    out << ", ";
  }

  // member: rde_tlm
  {
    out << "rde_tlm: ";
    to_flow_style_yaml(msg.rde_tlm, out);
    out << ", ";
  }

  // member: rpp_tlm
  {
    out << "rpp_tlm: ";
    to_flow_style_yaml(msg.rpp_tlm, out);
    out << ", ";
  }

  // member: rvc_tlm
  {
    out << "rvc_tlm: ";
    to_flow_style_yaml(msg.rvc_tlm, out);
    out << ", ";
  }

  // member: lf_tire_pressure_rpt
  {
    out << "lf_tire_pressure_rpt: ";
    to_flow_style_yaml(msg.lf_tire_pressure_rpt, out);
    out << ", ";
  }

  // member: lr_tire_pressure_rpt
  {
    out << "lr_tire_pressure_rpt: ";
    to_flow_style_yaml(msg.lr_tire_pressure_rpt, out);
    out << ", ";
  }

  // member: rf_tire_pressure_rpt
  {
    out << "rf_tire_pressure_rpt: ";
    to_flow_style_yaml(msg.rf_tire_pressure_rpt, out);
    out << ", ";
  }

  // member: rr_tire_pressure_rpt
  {
    out << "rr_tire_pressure_rpt: ";
    to_flow_style_yaml(msg.rr_tire_pressure_rpt, out);
    out << ", ";
  }

  // member: tire_temp
  {
    out << "tire_temp: ";
    to_flow_style_yaml(msg.tire_temp, out);
    out << ", ";
  }

  // member: wheel_speed_rpt
  {
    out << "wheel_speed_rpt: ";
    to_flow_style_yaml(msg.wheel_speed_rpt, out);
    out << ", ";
  }

  // member: wheel_potentiometer_rpt
  {
    out << "wheel_potentiometer_rpt: ";
    to_flow_style_yaml(msg.wheel_potentiometer_rpt, out);
    out << ", ";
  }

  // member: wheel_strain_gauge_rpt
  {
    out << "wheel_strain_gauge_rpt: ";
    to_flow_style_yaml(msg.wheel_strain_gauge_rpt, out);
    out << ", ";
  }

  // member: engine_rpt
  {
    out << "engine_rpt: ";
    to_flow_style_yaml(msg.engine_rpt, out);
    out << ", ";
  }

  // member: steering_rpt
  {
    out << "steering_rpt: ";
    to_flow_style_yaml(msg.steering_rpt, out);
    out << ", ";
  }

  // member: brake_rpt
  {
    out << "brake_rpt: ";
    to_flow_style_yaml(msg.brake_rpt, out);
    out << ", ";
  }

  // member: throttle_rpt
  {
    out << "throttle_rpt: ";
    to_flow_style_yaml(msg.throttle_rpt, out);
    out << ", ";
  }

  // member: engine_pressures_rpt
  {
    out << "engine_pressures_rpt: ";
    to_flow_style_yaml(msg.engine_pressures_rpt, out);
    out << ", ";
  }

  // member: ride_height_rpt
  {
    out << "ride_height_rpt: ";
    to_flow_style_yaml(msg.ride_height_rpt, out);
    out << ", ";
  }

  // member: do_misc_rpt
  {
    out << "do_misc_rpt: ";
    to_flow_style_yaml(msg.do_misc_rpt, out);
    out << ", ";
  }

  // member: fault_rpt
  {
    out << "fault_rpt: ";
    to_flow_style_yaml(msg.fault_rpt, out);
    out << ", ";
  }

  // member: rof_rpt
  {
    out << "rof_rpt: ";
    to_flow_style_yaml(msg.rof_rpt, out);
    out << ", ";
  }

  // member: slip_rpt
  {
    out << "slip_rpt: ";
    to_flow_style_yaml(msg.slip_rpt, out);
    out << ", ";
  }

  // member: lap_time
  {
    out << "lap_time: ";
    rosidl_generator_traits::value_to_yaml(msg.lap_time, out);
    out << ", ";
  }

  // member: long_error
  {
    out << "long_error: ";
    rosidl_generator_traits::value_to_yaml(msg.long_error, out);
    out << ", ";
  }

  // member: yaw_error
  {
    out << "yaw_error: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_error, out);
    out << ", ";
  }

  // member: commanded_yaw
  {
    out << "commanded_yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.commanded_yaw, out);
    out << ", ";
  }

  // member: perception_telemetry
  {
    out << "perception_telemetry: ";
    to_flow_style_yaml(msg.perception_telemetry, out);
    out << ", ";
  }

  // member: perception_health_telemetry
  {
    out << "perception_health_telemetry: ";
    to_flow_style_yaml(msg.perception_health_telemetry, out);
    out << ", ";
  }

  // member: tracked_objects
  {
    out << "tracked_objects: ";
    to_flow_style_yaml(msg.tracked_objects, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const VehicleTelemetry & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: version_number
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "version_number: ";
    rosidl_generator_traits::value_to_yaml(msg.version_number, out);
    out << "\n";
  }

  // member: vehicle_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vehicle_cmd:\n";
    to_block_style_yaml(msg.vehicle_cmd, out, indentation + 2);
  }

  // member: control_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "control_cmd:\n";
    to_block_style_yaml(msg.control_cmd, out, indentation + 2);
  }

  // member: vehicle_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vehicle_status:\n";
    to_block_style_yaml(msg.vehicle_status, out, indentation + 2);
  }

  // member: vks
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vks:\n";
    to_block_style_yaml(msg.vks, out, indentation + 2);
  }

  // member: push2pass_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "push2pass_rpt:\n";
    to_block_style_yaml(msg.push2pass_rpt, out, indentation + 2);
  }

  // member: target_trajectory_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_trajectory_cmd:\n";
    to_block_style_yaml(msg.target_trajectory_cmd, out, indentation + 2);
  }

  // member: gps_fix
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gps_fix:\n";
    to_block_style_yaml(msg.gps_fix, out, indentation + 2);
  }

  // member: imu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu:\n";
    to_block_style_yaml(msg.imu, out, indentation + 2);
  }

  // member: rde_tlm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rde_tlm:\n";
    to_block_style_yaml(msg.rde_tlm, out, indentation + 2);
  }

  // member: rpp_tlm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rpp_tlm:\n";
    to_block_style_yaml(msg.rpp_tlm, out, indentation + 2);
  }

  // member: rvc_tlm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rvc_tlm:\n";
    to_block_style_yaml(msg.rvc_tlm, out, indentation + 2);
  }

  // member: lf_tire_pressure_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lf_tire_pressure_rpt:\n";
    to_block_style_yaml(msg.lf_tire_pressure_rpt, out, indentation + 2);
  }

  // member: lr_tire_pressure_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lr_tire_pressure_rpt:\n";
    to_block_style_yaml(msg.lr_tire_pressure_rpt, out, indentation + 2);
  }

  // member: rf_tire_pressure_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rf_tire_pressure_rpt:\n";
    to_block_style_yaml(msg.rf_tire_pressure_rpt, out, indentation + 2);
  }

  // member: rr_tire_pressure_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rr_tire_pressure_rpt:\n";
    to_block_style_yaml(msg.rr_tire_pressure_rpt, out, indentation + 2);
  }

  // member: tire_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tire_temp:\n";
    to_block_style_yaml(msg.tire_temp, out, indentation + 2);
  }

  // member: wheel_speed_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wheel_speed_rpt:\n";
    to_block_style_yaml(msg.wheel_speed_rpt, out, indentation + 2);
  }

  // member: wheel_potentiometer_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wheel_potentiometer_rpt:\n";
    to_block_style_yaml(msg.wheel_potentiometer_rpt, out, indentation + 2);
  }

  // member: wheel_strain_gauge_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wheel_strain_gauge_rpt:\n";
    to_block_style_yaml(msg.wheel_strain_gauge_rpt, out, indentation + 2);
  }

  // member: engine_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "engine_rpt:\n";
    to_block_style_yaml(msg.engine_rpt, out, indentation + 2);
  }

  // member: steering_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "steering_rpt:\n";
    to_block_style_yaml(msg.steering_rpt, out, indentation + 2);
  }

  // member: brake_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_rpt:\n";
    to_block_style_yaml(msg.brake_rpt, out, indentation + 2);
  }

  // member: throttle_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "throttle_rpt:\n";
    to_block_style_yaml(msg.throttle_rpt, out, indentation + 2);
  }

  // member: engine_pressures_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "engine_pressures_rpt:\n";
    to_block_style_yaml(msg.engine_pressures_rpt, out, indentation + 2);
  }

  // member: ride_height_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ride_height_rpt:\n";
    to_block_style_yaml(msg.ride_height_rpt, out, indentation + 2);
  }

  // member: do_misc_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "do_misc_rpt:\n";
    to_block_style_yaml(msg.do_misc_rpt, out, indentation + 2);
  }

  // member: fault_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fault_rpt:\n";
    to_block_style_yaml(msg.fault_rpt, out, indentation + 2);
  }

  // member: rof_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rof_rpt:\n";
    to_block_style_yaml(msg.rof_rpt, out, indentation + 2);
  }

  // member: slip_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "slip_rpt:\n";
    to_block_style_yaml(msg.slip_rpt, out, indentation + 2);
  }

  // member: lap_time
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lap_time: ";
    rosidl_generator_traits::value_to_yaml(msg.lap_time, out);
    out << "\n";
  }

  // member: long_error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "long_error: ";
    rosidl_generator_traits::value_to_yaml(msg.long_error, out);
    out << "\n";
  }

  // member: yaw_error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yaw_error: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_error, out);
    out << "\n";
  }

  // member: commanded_yaw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "commanded_yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.commanded_yaw, out);
    out << "\n";
  }

  // member: perception_telemetry
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "perception_telemetry:\n";
    to_block_style_yaml(msg.perception_telemetry, out, indentation + 2);
  }

  // member: perception_health_telemetry
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "perception_health_telemetry:\n";
    to_block_style_yaml(msg.perception_health_telemetry, out, indentation + 2);
  }

  // member: tracked_objects
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tracked_objects:\n";
    to_block_style_yaml(msg.tracked_objects, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const VehicleTelemetry & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace race_msgs

namespace rosidl_generator_traits
{

[[deprecated("use race_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const race_msgs::msg::VehicleTelemetry & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::VehicleTelemetry & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::VehicleTelemetry>()
{
  return "race_msgs::msg::VehicleTelemetry";
}

template<>
inline const char * name<race_msgs::msg::VehicleTelemetry>()
{
  return "race_msgs/msg/VehicleTelemetry";
}

template<>
struct has_fixed_size<race_msgs::msg::VehicleTelemetry>
  : std::integral_constant<bool, has_fixed_size<gps_msgs::msg::GPSFix>::value && has_fixed_size<race_msgs::msg::BrakeReport>::value && has_fixed_size<race_msgs::msg::EnginePressuresReport>::value && has_fixed_size<race_msgs::msg::EngineReport>::value && has_fixed_size<race_msgs::msg::FaultReport>::value && has_fixed_size<race_msgs::msg::MiscReport>::value && has_fixed_size<race_msgs::msg::PerceptionHealthTelemetry>::value && has_fixed_size<race_msgs::msg::PerceptionTelemetry>::value && has_fixed_size<race_msgs::msg::Push2PassReport>::value && has_fixed_size<race_msgs::msg::RaceControlHeader>::value && has_fixed_size<race_msgs::msg::RaceControlRestOfField>::value && has_fixed_size<race_msgs::msg::RdeTelemetry>::value && has_fixed_size<race_msgs::msg::RideHeightReport>::value && has_fixed_size<race_msgs::msg::RppTelemetry>::value && has_fixed_size<race_msgs::msg::RvcTelemetry>::value && has_fixed_size<race_msgs::msg::SlipAngleReport>::value && has_fixed_size<race_msgs::msg::SteeringReport>::value && has_fixed_size<race_msgs::msg::TargetTrajectoryCommand>::value && has_fixed_size<race_msgs::msg::ThrottleReport>::value && has_fixed_size<race_msgs::msg::TirePressureReport>::value && has_fixed_size<race_msgs::msg::TireTempReport>::value && has_fixed_size<race_msgs::msg::VehicleCommand>::value && has_fixed_size<race_msgs::msg::VehicleControlCommand>::value && has_fixed_size<race_msgs::msg::VehicleKinematicState>::value && has_fixed_size<race_msgs::msg::VehicleStatus>::value && has_fixed_size<race_msgs::msg::WheelPotentiometerReport>::value && has_fixed_size<race_msgs::msg::WheelSpeedReport>::value && has_fixed_size<race_msgs::msg::WheelStrainGaugeReport>::value && has_fixed_size<sensor_msgs::msg::Imu>::value && has_fixed_size<vision_msgs::msg::Detection3DArray>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::VehicleTelemetry>
  : std::integral_constant<bool, has_bounded_size<gps_msgs::msg::GPSFix>::value && has_bounded_size<race_msgs::msg::BrakeReport>::value && has_bounded_size<race_msgs::msg::EnginePressuresReport>::value && has_bounded_size<race_msgs::msg::EngineReport>::value && has_bounded_size<race_msgs::msg::FaultReport>::value && has_bounded_size<race_msgs::msg::MiscReport>::value && has_bounded_size<race_msgs::msg::PerceptionHealthTelemetry>::value && has_bounded_size<race_msgs::msg::PerceptionTelemetry>::value && has_bounded_size<race_msgs::msg::Push2PassReport>::value && has_bounded_size<race_msgs::msg::RaceControlHeader>::value && has_bounded_size<race_msgs::msg::RaceControlRestOfField>::value && has_bounded_size<race_msgs::msg::RdeTelemetry>::value && has_bounded_size<race_msgs::msg::RideHeightReport>::value && has_bounded_size<race_msgs::msg::RppTelemetry>::value && has_bounded_size<race_msgs::msg::RvcTelemetry>::value && has_bounded_size<race_msgs::msg::SlipAngleReport>::value && has_bounded_size<race_msgs::msg::SteeringReport>::value && has_bounded_size<race_msgs::msg::TargetTrajectoryCommand>::value && has_bounded_size<race_msgs::msg::ThrottleReport>::value && has_bounded_size<race_msgs::msg::TirePressureReport>::value && has_bounded_size<race_msgs::msg::TireTempReport>::value && has_bounded_size<race_msgs::msg::VehicleCommand>::value && has_bounded_size<race_msgs::msg::VehicleControlCommand>::value && has_bounded_size<race_msgs::msg::VehicleKinematicState>::value && has_bounded_size<race_msgs::msg::VehicleStatus>::value && has_bounded_size<race_msgs::msg::WheelPotentiometerReport>::value && has_bounded_size<race_msgs::msg::WheelSpeedReport>::value && has_bounded_size<race_msgs::msg::WheelStrainGaugeReport>::value && has_bounded_size<sensor_msgs::msg::Imu>::value && has_bounded_size<vision_msgs::msg::Detection3DArray>::value> {};

template<>
struct is_message<race_msgs::msg::VehicleTelemetry>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_TELEMETRY__TRAITS_HPP_
