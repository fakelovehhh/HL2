// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/EnginePressuresReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ENGINE_PRESSURES_REPORT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__ENGINE_PRESSURES_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/engine_pressures_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_EnginePressuresReport_engine_oil_pressure
{
public:
  explicit Init_EnginePressuresReport_engine_oil_pressure(::race_msgs::msg::EnginePressuresReport & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::EnginePressuresReport engine_oil_pressure(::race_msgs::msg::EnginePressuresReport::_engine_oil_pressure_type arg)
  {
    msg_.engine_oil_pressure = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::EnginePressuresReport msg_;
};

class Init_EnginePressuresReport_engine_oil_temperature
{
public:
  explicit Init_EnginePressuresReport_engine_oil_temperature(::race_msgs::msg::EnginePressuresReport & msg)
  : msg_(msg)
  {}
  Init_EnginePressuresReport_engine_oil_pressure engine_oil_temperature(::race_msgs::msg::EnginePressuresReport::_engine_oil_temperature_type arg)
  {
    msg_.engine_oil_temperature = std::move(arg);
    return Init_EnginePressuresReport_engine_oil_pressure(msg_);
  }

private:
  ::race_msgs::msg::EnginePressuresReport msg_;
};

class Init_EnginePressuresReport_transmission_oil_temperature
{
public:
  explicit Init_EnginePressuresReport_transmission_oil_temperature(::race_msgs::msg::EnginePressuresReport & msg)
  : msg_(msg)
  {}
  Init_EnginePressuresReport_engine_oil_temperature transmission_oil_temperature(::race_msgs::msg::EnginePressuresReport::_transmission_oil_temperature_type arg)
  {
    msg_.transmission_oil_temperature = std::move(arg);
    return Init_EnginePressuresReport_engine_oil_temperature(msg_);
  }

private:
  ::race_msgs::msg::EnginePressuresReport msg_;
};

class Init_EnginePressuresReport_transmission_oil_pressure
{
public:
  explicit Init_EnginePressuresReport_transmission_oil_pressure(::race_msgs::msg::EnginePressuresReport & msg)
  : msg_(msg)
  {}
  Init_EnginePressuresReport_transmission_oil_temperature transmission_oil_pressure(::race_msgs::msg::EnginePressuresReport::_transmission_oil_pressure_type arg)
  {
    msg_.transmission_oil_pressure = std::move(arg);
    return Init_EnginePressuresReport_transmission_oil_temperature(msg_);
  }

private:
  ::race_msgs::msg::EnginePressuresReport msg_;
};

class Init_EnginePressuresReport_engine_coolant_temperature
{
public:
  explicit Init_EnginePressuresReport_engine_coolant_temperature(::race_msgs::msg::EnginePressuresReport & msg)
  : msg_(msg)
  {}
  Init_EnginePressuresReport_transmission_oil_pressure engine_coolant_temperature(::race_msgs::msg::EnginePressuresReport::_engine_coolant_temperature_type arg)
  {
    msg_.engine_coolant_temperature = std::move(arg);
    return Init_EnginePressuresReport_transmission_oil_pressure(msg_);
  }

private:
  ::race_msgs::msg::EnginePressuresReport msg_;
};

class Init_EnginePressuresReport_fuel_pressure
{
public:
  explicit Init_EnginePressuresReport_fuel_pressure(::race_msgs::msg::EnginePressuresReport & msg)
  : msg_(msg)
  {}
  Init_EnginePressuresReport_engine_coolant_temperature fuel_pressure(::race_msgs::msg::EnginePressuresReport::_fuel_pressure_type arg)
  {
    msg_.fuel_pressure = std::move(arg);
    return Init_EnginePressuresReport_engine_coolant_temperature(msg_);
  }

private:
  ::race_msgs::msg::EnginePressuresReport msg_;
};

class Init_EnginePressuresReport_stamp
{
public:
  Init_EnginePressuresReport_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EnginePressuresReport_fuel_pressure stamp(::race_msgs::msg::EnginePressuresReport::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_EnginePressuresReport_fuel_pressure(msg_);
  }

private:
  ::race_msgs::msg::EnginePressuresReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::EnginePressuresReport>()
{
  return race_msgs::msg::builder::Init_EnginePressuresReport_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__ENGINE_PRESSURES_REPORT__BUILDER_HPP_
