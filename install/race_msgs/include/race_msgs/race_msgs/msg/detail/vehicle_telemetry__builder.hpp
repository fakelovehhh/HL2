// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/VehicleTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_TELEMETRY__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_TELEMETRY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/vehicle_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_VehicleTelemetry_tracked_objects
{
public:
  explicit Init_VehicleTelemetry_tracked_objects(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::VehicleTelemetry tracked_objects(::race_msgs::msg::VehicleTelemetry::_tracked_objects_type arg)
  {
    msg_.tracked_objects = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_perception_health_telemetry
{
public:
  explicit Init_VehicleTelemetry_perception_health_telemetry(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_tracked_objects perception_health_telemetry(::race_msgs::msg::VehicleTelemetry::_perception_health_telemetry_type arg)
  {
    msg_.perception_health_telemetry = std::move(arg);
    return Init_VehicleTelemetry_tracked_objects(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_perception_telemetry
{
public:
  explicit Init_VehicleTelemetry_perception_telemetry(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_perception_health_telemetry perception_telemetry(::race_msgs::msg::VehicleTelemetry::_perception_telemetry_type arg)
  {
    msg_.perception_telemetry = std::move(arg);
    return Init_VehicleTelemetry_perception_health_telemetry(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_commanded_yaw
{
public:
  explicit Init_VehicleTelemetry_commanded_yaw(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_perception_telemetry commanded_yaw(::race_msgs::msg::VehicleTelemetry::_commanded_yaw_type arg)
  {
    msg_.commanded_yaw = std::move(arg);
    return Init_VehicleTelemetry_perception_telemetry(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_yaw_error
{
public:
  explicit Init_VehicleTelemetry_yaw_error(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_commanded_yaw yaw_error(::race_msgs::msg::VehicleTelemetry::_yaw_error_type arg)
  {
    msg_.yaw_error = std::move(arg);
    return Init_VehicleTelemetry_commanded_yaw(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_long_error
{
public:
  explicit Init_VehicleTelemetry_long_error(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_yaw_error long_error(::race_msgs::msg::VehicleTelemetry::_long_error_type arg)
  {
    msg_.long_error = std::move(arg);
    return Init_VehicleTelemetry_yaw_error(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_lap_time
{
public:
  explicit Init_VehicleTelemetry_lap_time(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_long_error lap_time(::race_msgs::msg::VehicleTelemetry::_lap_time_type arg)
  {
    msg_.lap_time = std::move(arg);
    return Init_VehicleTelemetry_long_error(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_slip_rpt
{
public:
  explicit Init_VehicleTelemetry_slip_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_lap_time slip_rpt(::race_msgs::msg::VehicleTelemetry::_slip_rpt_type arg)
  {
    msg_.slip_rpt = std::move(arg);
    return Init_VehicleTelemetry_lap_time(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_rof_rpt
{
public:
  explicit Init_VehicleTelemetry_rof_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_slip_rpt rof_rpt(::race_msgs::msg::VehicleTelemetry::_rof_rpt_type arg)
  {
    msg_.rof_rpt = std::move(arg);
    return Init_VehicleTelemetry_slip_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_fault_rpt
{
public:
  explicit Init_VehicleTelemetry_fault_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_rof_rpt fault_rpt(::race_msgs::msg::VehicleTelemetry::_fault_rpt_type arg)
  {
    msg_.fault_rpt = std::move(arg);
    return Init_VehicleTelemetry_rof_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_do_misc_rpt
{
public:
  explicit Init_VehicleTelemetry_do_misc_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_fault_rpt do_misc_rpt(::race_msgs::msg::VehicleTelemetry::_do_misc_rpt_type arg)
  {
    msg_.do_misc_rpt = std::move(arg);
    return Init_VehicleTelemetry_fault_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_ride_height_rpt
{
public:
  explicit Init_VehicleTelemetry_ride_height_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_do_misc_rpt ride_height_rpt(::race_msgs::msg::VehicleTelemetry::_ride_height_rpt_type arg)
  {
    msg_.ride_height_rpt = std::move(arg);
    return Init_VehicleTelemetry_do_misc_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_engine_pressures_rpt
{
public:
  explicit Init_VehicleTelemetry_engine_pressures_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_ride_height_rpt engine_pressures_rpt(::race_msgs::msg::VehicleTelemetry::_engine_pressures_rpt_type arg)
  {
    msg_.engine_pressures_rpt = std::move(arg);
    return Init_VehicleTelemetry_ride_height_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_throttle_rpt
{
public:
  explicit Init_VehicleTelemetry_throttle_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_engine_pressures_rpt throttle_rpt(::race_msgs::msg::VehicleTelemetry::_throttle_rpt_type arg)
  {
    msg_.throttle_rpt = std::move(arg);
    return Init_VehicleTelemetry_engine_pressures_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_brake_rpt
{
public:
  explicit Init_VehicleTelemetry_brake_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_throttle_rpt brake_rpt(::race_msgs::msg::VehicleTelemetry::_brake_rpt_type arg)
  {
    msg_.brake_rpt = std::move(arg);
    return Init_VehicleTelemetry_throttle_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_steering_rpt
{
public:
  explicit Init_VehicleTelemetry_steering_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_brake_rpt steering_rpt(::race_msgs::msg::VehicleTelemetry::_steering_rpt_type arg)
  {
    msg_.steering_rpt = std::move(arg);
    return Init_VehicleTelemetry_brake_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_engine_rpt
{
public:
  explicit Init_VehicleTelemetry_engine_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_steering_rpt engine_rpt(::race_msgs::msg::VehicleTelemetry::_engine_rpt_type arg)
  {
    msg_.engine_rpt = std::move(arg);
    return Init_VehicleTelemetry_steering_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_wheel_strain_gauge_rpt
{
public:
  explicit Init_VehicleTelemetry_wheel_strain_gauge_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_engine_rpt wheel_strain_gauge_rpt(::race_msgs::msg::VehicleTelemetry::_wheel_strain_gauge_rpt_type arg)
  {
    msg_.wheel_strain_gauge_rpt = std::move(arg);
    return Init_VehicleTelemetry_engine_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_wheel_potentiometer_rpt
{
public:
  explicit Init_VehicleTelemetry_wheel_potentiometer_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_wheel_strain_gauge_rpt wheel_potentiometer_rpt(::race_msgs::msg::VehicleTelemetry::_wheel_potentiometer_rpt_type arg)
  {
    msg_.wheel_potentiometer_rpt = std::move(arg);
    return Init_VehicleTelemetry_wheel_strain_gauge_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_wheel_speed_rpt
{
public:
  explicit Init_VehicleTelemetry_wheel_speed_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_wheel_potentiometer_rpt wheel_speed_rpt(::race_msgs::msg::VehicleTelemetry::_wheel_speed_rpt_type arg)
  {
    msg_.wheel_speed_rpt = std::move(arg);
    return Init_VehicleTelemetry_wheel_potentiometer_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_tire_temp
{
public:
  explicit Init_VehicleTelemetry_tire_temp(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_wheel_speed_rpt tire_temp(::race_msgs::msg::VehicleTelemetry::_tire_temp_type arg)
  {
    msg_.tire_temp = std::move(arg);
    return Init_VehicleTelemetry_wheel_speed_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_rr_tire_pressure_rpt
{
public:
  explicit Init_VehicleTelemetry_rr_tire_pressure_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_tire_temp rr_tire_pressure_rpt(::race_msgs::msg::VehicleTelemetry::_rr_tire_pressure_rpt_type arg)
  {
    msg_.rr_tire_pressure_rpt = std::move(arg);
    return Init_VehicleTelemetry_tire_temp(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_rf_tire_pressure_rpt
{
public:
  explicit Init_VehicleTelemetry_rf_tire_pressure_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_rr_tire_pressure_rpt rf_tire_pressure_rpt(::race_msgs::msg::VehicleTelemetry::_rf_tire_pressure_rpt_type arg)
  {
    msg_.rf_tire_pressure_rpt = std::move(arg);
    return Init_VehicleTelemetry_rr_tire_pressure_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_lr_tire_pressure_rpt
{
public:
  explicit Init_VehicleTelemetry_lr_tire_pressure_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_rf_tire_pressure_rpt lr_tire_pressure_rpt(::race_msgs::msg::VehicleTelemetry::_lr_tire_pressure_rpt_type arg)
  {
    msg_.lr_tire_pressure_rpt = std::move(arg);
    return Init_VehicleTelemetry_rf_tire_pressure_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_lf_tire_pressure_rpt
{
public:
  explicit Init_VehicleTelemetry_lf_tire_pressure_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_lr_tire_pressure_rpt lf_tire_pressure_rpt(::race_msgs::msg::VehicleTelemetry::_lf_tire_pressure_rpt_type arg)
  {
    msg_.lf_tire_pressure_rpt = std::move(arg);
    return Init_VehicleTelemetry_lr_tire_pressure_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_rvc_tlm
{
public:
  explicit Init_VehicleTelemetry_rvc_tlm(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_lf_tire_pressure_rpt rvc_tlm(::race_msgs::msg::VehicleTelemetry::_rvc_tlm_type arg)
  {
    msg_.rvc_tlm = std::move(arg);
    return Init_VehicleTelemetry_lf_tire_pressure_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_rpp_tlm
{
public:
  explicit Init_VehicleTelemetry_rpp_tlm(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_rvc_tlm rpp_tlm(::race_msgs::msg::VehicleTelemetry::_rpp_tlm_type arg)
  {
    msg_.rpp_tlm = std::move(arg);
    return Init_VehicleTelemetry_rvc_tlm(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_rde_tlm
{
public:
  explicit Init_VehicleTelemetry_rde_tlm(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_rpp_tlm rde_tlm(::race_msgs::msg::VehicleTelemetry::_rde_tlm_type arg)
  {
    msg_.rde_tlm = std::move(arg);
    return Init_VehicleTelemetry_rpp_tlm(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_imu
{
public:
  explicit Init_VehicleTelemetry_imu(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_rde_tlm imu(::race_msgs::msg::VehicleTelemetry::_imu_type arg)
  {
    msg_.imu = std::move(arg);
    return Init_VehicleTelemetry_rde_tlm(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_gps_fix
{
public:
  explicit Init_VehicleTelemetry_gps_fix(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_imu gps_fix(::race_msgs::msg::VehicleTelemetry::_gps_fix_type arg)
  {
    msg_.gps_fix = std::move(arg);
    return Init_VehicleTelemetry_imu(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_target_trajectory_cmd
{
public:
  explicit Init_VehicleTelemetry_target_trajectory_cmd(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_gps_fix target_trajectory_cmd(::race_msgs::msg::VehicleTelemetry::_target_trajectory_cmd_type arg)
  {
    msg_.target_trajectory_cmd = std::move(arg);
    return Init_VehicleTelemetry_gps_fix(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_push2pass_rpt
{
public:
  explicit Init_VehicleTelemetry_push2pass_rpt(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_target_trajectory_cmd push2pass_rpt(::race_msgs::msg::VehicleTelemetry::_push2pass_rpt_type arg)
  {
    msg_.push2pass_rpt = std::move(arg);
    return Init_VehicleTelemetry_target_trajectory_cmd(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_vks
{
public:
  explicit Init_VehicleTelemetry_vks(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_push2pass_rpt vks(::race_msgs::msg::VehicleTelemetry::_vks_type arg)
  {
    msg_.vks = std::move(arg);
    return Init_VehicleTelemetry_push2pass_rpt(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_vehicle_status
{
public:
  explicit Init_VehicleTelemetry_vehicle_status(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_vks vehicle_status(::race_msgs::msg::VehicleTelemetry::_vehicle_status_type arg)
  {
    msg_.vehicle_status = std::move(arg);
    return Init_VehicleTelemetry_vks(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_control_cmd
{
public:
  explicit Init_VehicleTelemetry_control_cmd(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_vehicle_status control_cmd(::race_msgs::msg::VehicleTelemetry::_control_cmd_type arg)
  {
    msg_.control_cmd = std::move(arg);
    return Init_VehicleTelemetry_vehicle_status(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_vehicle_cmd
{
public:
  explicit Init_VehicleTelemetry_vehicle_cmd(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_control_cmd vehicle_cmd(::race_msgs::msg::VehicleTelemetry::_vehicle_cmd_type arg)
  {
    msg_.vehicle_cmd = std::move(arg);
    return Init_VehicleTelemetry_control_cmd(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_version_number
{
public:
  explicit Init_VehicleTelemetry_version_number(::race_msgs::msg::VehicleTelemetry & msg)
  : msg_(msg)
  {}
  Init_VehicleTelemetry_vehicle_cmd version_number(::race_msgs::msg::VehicleTelemetry::_version_number_type arg)
  {
    msg_.version_number = std::move(arg);
    return Init_VehicleTelemetry_vehicle_cmd(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

class Init_VehicleTelemetry_header
{
public:
  Init_VehicleTelemetry_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_VehicleTelemetry_version_number header(::race_msgs::msg::VehicleTelemetry::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_VehicleTelemetry_version_number(msg_);
  }

private:
  ::race_msgs::msg::VehicleTelemetry msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::VehicleTelemetry>()
{
  return race_msgs::msg::builder::Init_VehicleTelemetry_header();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_TELEMETRY__BUILDER_HPP_
