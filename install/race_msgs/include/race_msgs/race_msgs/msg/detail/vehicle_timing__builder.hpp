// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/VehicleTiming.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_TIMING__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_TIMING__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/vehicle_timing__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_VehicleTiming_time_stamp
{
public:
  explicit Init_VehicleTiming_time_stamp(::race_msgs::msg::VehicleTiming & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::VehicleTiming time_stamp(::race_msgs::msg::VehicleTiming::_time_stamp_type arg)
  {
    msg_.time_stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::VehicleTiming msg_;
};

class Init_VehicleTiming_lap_time
{
public:
  explicit Init_VehicleTiming_lap_time(::race_msgs::msg::VehicleTiming & msg)
  : msg_(msg)
  {}
  Init_VehicleTiming_time_stamp lap_time(::race_msgs::msg::VehicleTiming::_lap_time_type arg)
  {
    msg_.lap_time = std::move(arg);
    return Init_VehicleTiming_time_stamp(msg_);
  }

private:
  ::race_msgs::msg::VehicleTiming msg_;
};

class Init_VehicleTiming_laps
{
public:
  explicit Init_VehicleTiming_laps(::race_msgs::msg::VehicleTiming & msg)
  : msg_(msg)
  {}
  Init_VehicleTiming_lap_time laps(::race_msgs::msg::VehicleTiming::_laps_type arg)
  {
    msg_.laps = std::move(arg);
    return Init_VehicleTiming_lap_time(msg_);
  }

private:
  ::race_msgs::msg::VehicleTiming msg_;
};

class Init_VehicleTiming_header
{
public:
  Init_VehicleTiming_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_VehicleTiming_laps header(::race_msgs::msg::VehicleTiming::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_VehicleTiming_laps(msg_);
  }

private:
  ::race_msgs::msg::VehicleTiming msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::VehicleTiming>()
{
  return race_msgs::msg::builder::Init_VehicleTiming_header();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_TIMING__BUILDER_HPP_
