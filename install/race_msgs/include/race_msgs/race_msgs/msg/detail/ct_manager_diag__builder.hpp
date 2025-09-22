// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/CtManagerDiag.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__CT_MANAGER_DIAG__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__CT_MANAGER_DIAG__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/ct_manager_diag__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_CtManagerDiag_num_cycles_raptor_error
{
public:
  explicit Init_CtManagerDiag_num_cycles_raptor_error(::race_msgs::msg::CtManagerDiag & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::CtManagerDiag num_cycles_raptor_error(::race_msgs::msg::CtManagerDiag::_num_cycles_raptor_error_type arg)
  {
    msg_.num_cycles_raptor_error = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::CtManagerDiag msg_;
};

class Init_CtManagerDiag_num_cycles_missing_raptor_cmd
{
public:
  explicit Init_CtManagerDiag_num_cycles_missing_raptor_cmd(::race_msgs::msg::CtManagerDiag & msg)
  : msg_(msg)
  {}
  Init_CtManagerDiag_num_cycles_raptor_error num_cycles_missing_raptor_cmd(::race_msgs::msg::CtManagerDiag::_num_cycles_missing_raptor_cmd_type arg)
  {
    msg_.num_cycles_missing_raptor_cmd = std::move(arg);
    return Init_CtManagerDiag_num_cycles_raptor_error(msg_);
  }

private:
  ::race_msgs::msg::CtManagerDiag msg_;
};

class Init_CtManagerDiag_num_emergency_stop
{
public:
  explicit Init_CtManagerDiag_num_emergency_stop(::race_msgs::msg::CtManagerDiag & msg)
  : msg_(msg)
  {}
  Init_CtManagerDiag_num_cycles_missing_raptor_cmd num_emergency_stop(::race_msgs::msg::CtManagerDiag::_num_emergency_stop_type arg)
  {
    msg_.num_emergency_stop = std::move(arg);
    return Init_CtManagerDiag_num_cycles_missing_raptor_cmd(msg_);
  }

private:
  ::race_msgs::msg::CtManagerDiag msg_;
};

class Init_CtManagerDiag_num_cycles_purple_flag
{
public:
  explicit Init_CtManagerDiag_num_cycles_purple_flag(::race_msgs::msg::CtManagerDiag & msg)
  : msg_(msg)
  {}
  Init_CtManagerDiag_num_emergency_stop num_cycles_purple_flag(::race_msgs::msg::CtManagerDiag::_num_cycles_purple_flag_type arg)
  {
    msg_.num_cycles_purple_flag = std::move(arg);
    return Init_CtManagerDiag_num_emergency_stop(msg_);
  }

private:
  ::race_msgs::msg::CtManagerDiag msg_;
};

class Init_CtManagerDiag_stamp
{
public:
  Init_CtManagerDiag_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CtManagerDiag_num_cycles_purple_flag stamp(::race_msgs::msg::CtManagerDiag::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_CtManagerDiag_num_cycles_purple_flag(msg_);
  }

private:
  ::race_msgs::msg::CtManagerDiag msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::CtManagerDiag>()
{
  return race_msgs::msg::builder::Init_CtManagerDiag_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__CT_MANAGER_DIAG__BUILDER_HPP_
