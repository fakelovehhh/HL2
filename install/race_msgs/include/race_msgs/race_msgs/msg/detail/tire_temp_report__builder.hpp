// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/TireTempReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/tire_temp_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_TireTempReport_rrc_outer_temp
{
public:
  explicit Init_TireTempReport_rrc_outer_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::TireTempReport rrc_outer_temp(::race_msgs::msg::TireTempReport::_rrc_outer_temp_type arg)
  {
    msg_.rrc_outer_temp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_rrc_middle_temp
{
public:
  explicit Init_TireTempReport_rrc_middle_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_rrc_outer_temp rrc_middle_temp(::race_msgs::msg::TireTempReport::_rrc_middle_temp_type arg)
  {
    msg_.rrc_middle_temp = std::move(arg);
    return Init_TireTempReport_rrc_outer_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_rrc_inner_temp
{
public:
  explicit Init_TireTempReport_rrc_inner_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_rrc_middle_temp rrc_inner_temp(::race_msgs::msg::TireTempReport::_rrc_inner_temp_type arg)
  {
    msg_.rrc_inner_temp = std::move(arg);
    return Init_TireTempReport_rrc_middle_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_rfc_outer_temp
{
public:
  explicit Init_TireTempReport_rfc_outer_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_rrc_inner_temp rfc_outer_temp(::race_msgs::msg::TireTempReport::_rfc_outer_temp_type arg)
  {
    msg_.rfc_outer_temp = std::move(arg);
    return Init_TireTempReport_rrc_inner_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_rfc_middle_temp
{
public:
  explicit Init_TireTempReport_rfc_middle_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_rfc_outer_temp rfc_middle_temp(::race_msgs::msg::TireTempReport::_rfc_middle_temp_type arg)
  {
    msg_.rfc_middle_temp = std::move(arg);
    return Init_TireTempReport_rfc_outer_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_rfc_inner_temp
{
public:
  explicit Init_TireTempReport_rfc_inner_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_rfc_middle_temp rfc_inner_temp(::race_msgs::msg::TireTempReport::_rfc_inner_temp_type arg)
  {
    msg_.rfc_inner_temp = std::move(arg);
    return Init_TireTempReport_rfc_middle_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_lrc_outer_temp
{
public:
  explicit Init_TireTempReport_lrc_outer_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_rfc_inner_temp lrc_outer_temp(::race_msgs::msg::TireTempReport::_lrc_outer_temp_type arg)
  {
    msg_.lrc_outer_temp = std::move(arg);
    return Init_TireTempReport_rfc_inner_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_lrc_middle_temp
{
public:
  explicit Init_TireTempReport_lrc_middle_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_lrc_outer_temp lrc_middle_temp(::race_msgs::msg::TireTempReport::_lrc_middle_temp_type arg)
  {
    msg_.lrc_middle_temp = std::move(arg);
    return Init_TireTempReport_lrc_outer_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_lrc_inner_temp
{
public:
  explicit Init_TireTempReport_lrc_inner_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_lrc_middle_temp lrc_inner_temp(::race_msgs::msg::TireTempReport::_lrc_inner_temp_type arg)
  {
    msg_.lrc_inner_temp = std::move(arg);
    return Init_TireTempReport_lrc_middle_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_lfc_outer_temp
{
public:
  explicit Init_TireTempReport_lfc_outer_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_lrc_inner_temp lfc_outer_temp(::race_msgs::msg::TireTempReport::_lfc_outer_temp_type arg)
  {
    msg_.lfc_outer_temp = std::move(arg);
    return Init_TireTempReport_lrc_inner_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_lfc_middle_temp
{
public:
  explicit Init_TireTempReport_lfc_middle_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_lfc_outer_temp lfc_middle_temp(::race_msgs::msg::TireTempReport::_lfc_middle_temp_type arg)
  {
    msg_.lfc_middle_temp = std::move(arg);
    return Init_TireTempReport_lfc_outer_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_lfc_inner_temp
{
public:
  explicit Init_TireTempReport_lfc_inner_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_lfc_middle_temp lfc_inner_temp(::race_msgs::msg::TireTempReport::_lfc_inner_temp_type arg)
  {
    msg_.lfc_inner_temp = std::move(arg);
    return Init_TireTempReport_lfc_middle_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_rr_outer_temp
{
public:
  explicit Init_TireTempReport_rr_outer_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_lfc_inner_temp rr_outer_temp(::race_msgs::msg::TireTempReport::_rr_outer_temp_type arg)
  {
    msg_.rr_outer_temp = std::move(arg);
    return Init_TireTempReport_lfc_inner_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_rr_middle_temp
{
public:
  explicit Init_TireTempReport_rr_middle_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_rr_outer_temp rr_middle_temp(::race_msgs::msg::TireTempReport::_rr_middle_temp_type arg)
  {
    msg_.rr_middle_temp = std::move(arg);
    return Init_TireTempReport_rr_outer_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_rr_inner_temp
{
public:
  explicit Init_TireTempReport_rr_inner_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_rr_middle_temp rr_inner_temp(::race_msgs::msg::TireTempReport::_rr_inner_temp_type arg)
  {
    msg_.rr_inner_temp = std::move(arg);
    return Init_TireTempReport_rr_middle_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_rf_outer_temp
{
public:
  explicit Init_TireTempReport_rf_outer_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_rr_inner_temp rf_outer_temp(::race_msgs::msg::TireTempReport::_rf_outer_temp_type arg)
  {
    msg_.rf_outer_temp = std::move(arg);
    return Init_TireTempReport_rr_inner_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_rf_middle_temp
{
public:
  explicit Init_TireTempReport_rf_middle_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_rf_outer_temp rf_middle_temp(::race_msgs::msg::TireTempReport::_rf_middle_temp_type arg)
  {
    msg_.rf_middle_temp = std::move(arg);
    return Init_TireTempReport_rf_outer_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_rf_inner_temp
{
public:
  explicit Init_TireTempReport_rf_inner_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_rf_middle_temp rf_inner_temp(::race_msgs::msg::TireTempReport::_rf_inner_temp_type arg)
  {
    msg_.rf_inner_temp = std::move(arg);
    return Init_TireTempReport_rf_middle_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_lr_outer_temp
{
public:
  explicit Init_TireTempReport_lr_outer_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_rf_inner_temp lr_outer_temp(::race_msgs::msg::TireTempReport::_lr_outer_temp_type arg)
  {
    msg_.lr_outer_temp = std::move(arg);
    return Init_TireTempReport_rf_inner_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_lr_middle_temp
{
public:
  explicit Init_TireTempReport_lr_middle_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_lr_outer_temp lr_middle_temp(::race_msgs::msg::TireTempReport::_lr_middle_temp_type arg)
  {
    msg_.lr_middle_temp = std::move(arg);
    return Init_TireTempReport_lr_outer_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_lr_inner_temp
{
public:
  explicit Init_TireTempReport_lr_inner_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_lr_middle_temp lr_inner_temp(::race_msgs::msg::TireTempReport::_lr_inner_temp_type arg)
  {
    msg_.lr_inner_temp = std::move(arg);
    return Init_TireTempReport_lr_middle_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_lf_outer_temp
{
public:
  explicit Init_TireTempReport_lf_outer_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_lr_inner_temp lf_outer_temp(::race_msgs::msg::TireTempReport::_lf_outer_temp_type arg)
  {
    msg_.lf_outer_temp = std::move(arg);
    return Init_TireTempReport_lr_inner_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_lf_middle_temp
{
public:
  explicit Init_TireTempReport_lf_middle_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_lf_outer_temp lf_middle_temp(::race_msgs::msg::TireTempReport::_lf_middle_temp_type arg)
  {
    msg_.lf_middle_temp = std::move(arg);
    return Init_TireTempReport_lf_outer_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_lf_inner_temp
{
public:
  explicit Init_TireTempReport_lf_inner_temp(::race_msgs::msg::TireTempReport & msg)
  : msg_(msg)
  {}
  Init_TireTempReport_lf_middle_temp lf_inner_temp(::race_msgs::msg::TireTempReport::_lf_inner_temp_type arg)
  {
    msg_.lf_inner_temp = std::move(arg);
    return Init_TireTempReport_lf_middle_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

class Init_TireTempReport_stamp
{
public:
  Init_TireTempReport_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TireTempReport_lf_inner_temp stamp(::race_msgs::msg::TireTempReport::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_TireTempReport_lf_inner_temp(msg_);
  }

private:
  ::race_msgs::msg::TireTempReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::TireTempReport>()
{
  return race_msgs::msg::builder::Init_TireTempReport_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORT__BUILDER_HPP_
