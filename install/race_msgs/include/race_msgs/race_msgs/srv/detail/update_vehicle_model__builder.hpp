// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:srv/UpdateVehicleModel.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__SRV__DETAIL__UPDATE_VEHICLE_MODEL__BUILDER_HPP_
#define RACE_MSGS__SRV__DETAIL__UPDATE_VEHICLE_MODEL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/srv/detail/update_vehicle_model__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace srv
{

namespace builder
{

class Init_UpdateVehicleModel_Request_input
{
public:
  Init_UpdateVehicleModel_Request_input()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::race_msgs::srv::UpdateVehicleModel_Request input(::race_msgs::srv::UpdateVehicleModel_Request::_input_type arg)
  {
    msg_.input = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::srv::UpdateVehicleModel_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::srv::UpdateVehicleModel_Request>()
{
  return race_msgs::srv::builder::Init_UpdateVehicleModel_Request_input();
}

}  // namespace race_msgs


namespace race_msgs
{

namespace srv
{

namespace builder
{

class Init_UpdateVehicleModel_Response_output
{
public:
  Init_UpdateVehicleModel_Response_output()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::race_msgs::srv::UpdateVehicleModel_Response output(::race_msgs::srv::UpdateVehicleModel_Response::_output_type arg)
  {
    msg_.output = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::srv::UpdateVehicleModel_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::srv::UpdateVehicleModel_Response>()
{
  return race_msgs::srv::builder::Init_UpdateVehicleModel_Response_output();
}

}  // namespace race_msgs


namespace race_msgs
{

namespace srv
{

namespace builder
{

class Init_UpdateVehicleModel_Event_response
{
public:
  explicit Init_UpdateVehicleModel_Event_response(::race_msgs::srv::UpdateVehicleModel_Event & msg)
  : msg_(msg)
  {}
  ::race_msgs::srv::UpdateVehicleModel_Event response(::race_msgs::srv::UpdateVehicleModel_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::srv::UpdateVehicleModel_Event msg_;
};

class Init_UpdateVehicleModel_Event_request
{
public:
  explicit Init_UpdateVehicleModel_Event_request(::race_msgs::srv::UpdateVehicleModel_Event & msg)
  : msg_(msg)
  {}
  Init_UpdateVehicleModel_Event_response request(::race_msgs::srv::UpdateVehicleModel_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_UpdateVehicleModel_Event_response(msg_);
  }

private:
  ::race_msgs::srv::UpdateVehicleModel_Event msg_;
};

class Init_UpdateVehicleModel_Event_info
{
public:
  Init_UpdateVehicleModel_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_UpdateVehicleModel_Event_request info(::race_msgs::srv::UpdateVehicleModel_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_UpdateVehicleModel_Event_request(msg_);
  }

private:
  ::race_msgs::srv::UpdateVehicleModel_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::srv::UpdateVehicleModel_Event>()
{
  return race_msgs::srv::builder::Init_UpdateVehicleModel_Event_info();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__SRV__DETAIL__UPDATE_VEHICLE_MODEL__BUILDER_HPP_
