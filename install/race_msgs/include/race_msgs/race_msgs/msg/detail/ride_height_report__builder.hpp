// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/RideHeightReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RIDE_HEIGHT_REPORT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__RIDE_HEIGHT_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/ride_height_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_RideHeightReport_ride_height_rr
{
public:
  explicit Init_RideHeightReport_ride_height_rr(::race_msgs::msg::RideHeightReport & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::RideHeightReport ride_height_rr(::race_msgs::msg::RideHeightReport::_ride_height_rr_type arg)
  {
    msg_.ride_height_rr = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::RideHeightReport msg_;
};

class Init_RideHeightReport_ride_height_rl
{
public:
  explicit Init_RideHeightReport_ride_height_rl(::race_msgs::msg::RideHeightReport & msg)
  : msg_(msg)
  {}
  Init_RideHeightReport_ride_height_rr ride_height_rl(::race_msgs::msg::RideHeightReport::_ride_height_rl_type arg)
  {
    msg_.ride_height_rl = std::move(arg);
    return Init_RideHeightReport_ride_height_rr(msg_);
  }

private:
  ::race_msgs::msg::RideHeightReport msg_;
};

class Init_RideHeightReport_ride_height_fr
{
public:
  explicit Init_RideHeightReport_ride_height_fr(::race_msgs::msg::RideHeightReport & msg)
  : msg_(msg)
  {}
  Init_RideHeightReport_ride_height_rl ride_height_fr(::race_msgs::msg::RideHeightReport::_ride_height_fr_type arg)
  {
    msg_.ride_height_fr = std::move(arg);
    return Init_RideHeightReport_ride_height_rl(msg_);
  }

private:
  ::race_msgs::msg::RideHeightReport msg_;
};

class Init_RideHeightReport_ride_height_fl
{
public:
  explicit Init_RideHeightReport_ride_height_fl(::race_msgs::msg::RideHeightReport & msg)
  : msg_(msg)
  {}
  Init_RideHeightReport_ride_height_fr ride_height_fl(::race_msgs::msg::RideHeightReport::_ride_height_fl_type arg)
  {
    msg_.ride_height_fl = std::move(arg);
    return Init_RideHeightReport_ride_height_fr(msg_);
  }

private:
  ::race_msgs::msg::RideHeightReport msg_;
};

class Init_RideHeightReport_stamp
{
public:
  Init_RideHeightReport_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RideHeightReport_ride_height_fl stamp(::race_msgs::msg::RideHeightReport::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_RideHeightReport_ride_height_fl(msg_);
  }

private:
  ::race_msgs::msg::RideHeightReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::RideHeightReport>()
{
  return race_msgs::msg::builder::Init_RideHeightReport_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RIDE_HEIGHT_REPORT__BUILDER_HPP_
