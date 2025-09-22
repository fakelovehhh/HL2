// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/RaceControlRestOfField.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RACE_CONTROL_REST_OF_FIELD__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__RACE_CONTROL_REST_OF_FIELD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/race_control_rest_of_field__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_RaceControlRestOfField_comp_speed
{
public:
  explicit Init_RaceControlRestOfField_comp_speed(::race_msgs::msg::RaceControlRestOfField & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::RaceControlRestOfField comp_speed(::race_msgs::msg::RaceControlRestOfField::_comp_speed_type arg)
  {
    msg_.comp_speed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::RaceControlRestOfField msg_;
};

class Init_RaceControlRestOfField_comp_lap_distance
{
public:
  explicit Init_RaceControlRestOfField_comp_lap_distance(::race_msgs::msg::RaceControlRestOfField & msg)
  : msg_(msg)
  {}
  Init_RaceControlRestOfField_comp_speed comp_lap_distance(::race_msgs::msg::RaceControlRestOfField::_comp_lap_distance_type arg)
  {
    msg_.comp_lap_distance = std::move(arg);
    return Init_RaceControlRestOfField_comp_speed(msg_);
  }

private:
  ::race_msgs::msg::RaceControlRestOfField msg_;
};

class Init_RaceControlRestOfField_comp_laps_count
{
public:
  explicit Init_RaceControlRestOfField_comp_laps_count(::race_msgs::msg::RaceControlRestOfField & msg)
  : msg_(msg)
  {}
  Init_RaceControlRestOfField_comp_lap_distance comp_laps_count(::race_msgs::msg::RaceControlRestOfField::_comp_laps_count_type arg)
  {
    msg_.comp_laps_count = std::move(arg);
    return Init_RaceControlRestOfField_comp_lap_distance(msg_);
  }

private:
  ::race_msgs::msg::RaceControlRestOfField msg_;
};

class Init_RaceControlRestOfField_comp_rank
{
public:
  explicit Init_RaceControlRestOfField_comp_rank(::race_msgs::msg::RaceControlRestOfField & msg)
  : msg_(msg)
  {}
  Init_RaceControlRestOfField_comp_laps_count comp_rank(::race_msgs::msg::RaceControlRestOfField::_comp_rank_type arg)
  {
    msg_.comp_rank = std::move(arg);
    return Init_RaceControlRestOfField_comp_laps_count(msg_);
  }

private:
  ::race_msgs::msg::RaceControlRestOfField msg_;
};

class Init_RaceControlRestOfField_comp_veh_flag
{
public:
  explicit Init_RaceControlRestOfField_comp_veh_flag(::race_msgs::msg::RaceControlRestOfField & msg)
  : msg_(msg)
  {}
  Init_RaceControlRestOfField_comp_rank comp_veh_flag(::race_msgs::msg::RaceControlRestOfField::_comp_veh_flag_type arg)
  {
    msg_.comp_veh_flag = std::move(arg);
    return Init_RaceControlRestOfField_comp_rank(msg_);
  }

private:
  ::race_msgs::msg::RaceControlRestOfField msg_;
};

class Init_RaceControlRestOfField_comp_veh_num
{
public:
  explicit Init_RaceControlRestOfField_comp_veh_num(::race_msgs::msg::RaceControlRestOfField & msg)
  : msg_(msg)
  {}
  Init_RaceControlRestOfField_comp_veh_flag comp_veh_num(::race_msgs::msg::RaceControlRestOfField::_comp_veh_num_type arg)
  {
    msg_.comp_veh_num = std::move(arg);
    return Init_RaceControlRestOfField_comp_veh_flag(msg_);
  }

private:
  ::race_msgs::msg::RaceControlRestOfField msg_;
};

class Init_RaceControlRestOfField_stamp
{
public:
  Init_RaceControlRestOfField_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RaceControlRestOfField_comp_veh_num stamp(::race_msgs::msg::RaceControlRestOfField::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_RaceControlRestOfField_comp_veh_num(msg_);
  }

private:
  ::race_msgs::msg::RaceControlRestOfField msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::RaceControlRestOfField>()
{
  return race_msgs::msg::builder::Init_RaceControlRestOfField_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RACE_CONTROL_REST_OF_FIELD__BUILDER_HPP_
