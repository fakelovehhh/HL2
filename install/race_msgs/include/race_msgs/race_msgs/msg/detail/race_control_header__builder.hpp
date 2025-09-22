// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/RaceControlHeader.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RACE_CONTROL_HEADER__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__RACE_CONTROL_HEADER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/race_control_header__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_RaceControlHeader_sequence_number
{
public:
  explicit Init_RaceControlHeader_sequence_number(::race_msgs::msg::RaceControlHeader & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::RaceControlHeader sequence_number(::race_msgs::msg::RaceControlHeader::_sequence_number_type arg)
  {
    msg_.sequence_number = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::RaceControlHeader msg_;
};

class Init_RaceControlHeader_vehicle_number
{
public:
  explicit Init_RaceControlHeader_vehicle_number(::race_msgs::msg::RaceControlHeader & msg)
  : msg_(msg)
  {}
  Init_RaceControlHeader_sequence_number vehicle_number(::race_msgs::msg::RaceControlHeader::_vehicle_number_type arg)
  {
    msg_.vehicle_number = std::move(arg);
    return Init_RaceControlHeader_sequence_number(msg_);
  }

private:
  ::race_msgs::msg::RaceControlHeader msg_;
};

class Init_RaceControlHeader_stamp
{
public:
  Init_RaceControlHeader_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RaceControlHeader_vehicle_number stamp(::race_msgs::msg::RaceControlHeader::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_RaceControlHeader_vehicle_number(msg_);
  }

private:
  ::race_msgs::msg::RaceControlHeader msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::RaceControlHeader>()
{
  return race_msgs::msg::builder::Init_RaceControlHeader_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RACE_CONTROL_HEADER__BUILDER_HPP_
