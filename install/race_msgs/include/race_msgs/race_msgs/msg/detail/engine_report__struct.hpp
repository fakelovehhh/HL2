// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/EngineReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ENGINE_REPORT__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__ENGINE_REPORT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__EngineReport __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__EngineReport __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct EngineReport_
{
  using Type = EngineReport_<ContainerAllocator>;

  explicit EngineReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->engine_on_status = false;
      this->engine_run_switch_status = false;
      this->throttle_position = 0.0f;
      this->current_gear = 0;
      this->engine_rpm = 0.0f;
      this->vehicle_speed_kmph = 0.0f;
      this->gear_shift_status = 0;
      this->fuel_used = 0.0f;
      this->torque_at_wheels = 0.0f;
    }
  }

  explicit EngineReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->engine_on_status = false;
      this->engine_run_switch_status = false;
      this->throttle_position = 0.0f;
      this->current_gear = 0;
      this->engine_rpm = 0.0f;
      this->vehicle_speed_kmph = 0.0f;
      this->gear_shift_status = 0;
      this->fuel_used = 0.0f;
      this->torque_at_wheels = 0.0f;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _engine_on_status_type =
    bool;
  _engine_on_status_type engine_on_status;
  using _engine_run_switch_status_type =
    bool;
  _engine_run_switch_status_type engine_run_switch_status;
  using _throttle_position_type =
    float;
  _throttle_position_type throttle_position;
  using _current_gear_type =
    int8_t;
  _current_gear_type current_gear;
  using _engine_rpm_type =
    float;
  _engine_rpm_type engine_rpm;
  using _vehicle_speed_kmph_type =
    float;
  _vehicle_speed_kmph_type vehicle_speed_kmph;
  using _gear_shift_status_type =
    int8_t;
  _gear_shift_status_type gear_shift_status;
  using _fuel_used_type =
    float;
  _fuel_used_type fuel_used;
  using _torque_at_wheels_type =
    float;
  _torque_at_wheels_type torque_at_wheels;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__engine_on_status(
    const bool & _arg)
  {
    this->engine_on_status = _arg;
    return *this;
  }
  Type & set__engine_run_switch_status(
    const bool & _arg)
  {
    this->engine_run_switch_status = _arg;
    return *this;
  }
  Type & set__throttle_position(
    const float & _arg)
  {
    this->throttle_position = _arg;
    return *this;
  }
  Type & set__current_gear(
    const int8_t & _arg)
  {
    this->current_gear = _arg;
    return *this;
  }
  Type & set__engine_rpm(
    const float & _arg)
  {
    this->engine_rpm = _arg;
    return *this;
  }
  Type & set__vehicle_speed_kmph(
    const float & _arg)
  {
    this->vehicle_speed_kmph = _arg;
    return *this;
  }
  Type & set__gear_shift_status(
    const int8_t & _arg)
  {
    this->gear_shift_status = _arg;
    return *this;
  }
  Type & set__fuel_used(
    const float & _arg)
  {
    this->fuel_used = _arg;
    return *this;
  }
  Type & set__torque_at_wheels(
    const float & _arg)
  {
    this->torque_at_wheels = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::EngineReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::EngineReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::EngineReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::EngineReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::EngineReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::EngineReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::EngineReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::EngineReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::EngineReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::EngineReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__EngineReport
    std::shared_ptr<race_msgs::msg::EngineReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__EngineReport
    std::shared_ptr<race_msgs::msg::EngineReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EngineReport_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->engine_on_status != other.engine_on_status) {
      return false;
    }
    if (this->engine_run_switch_status != other.engine_run_switch_status) {
      return false;
    }
    if (this->throttle_position != other.throttle_position) {
      return false;
    }
    if (this->current_gear != other.current_gear) {
      return false;
    }
    if (this->engine_rpm != other.engine_rpm) {
      return false;
    }
    if (this->vehicle_speed_kmph != other.vehicle_speed_kmph) {
      return false;
    }
    if (this->gear_shift_status != other.gear_shift_status) {
      return false;
    }
    if (this->fuel_used != other.fuel_used) {
      return false;
    }
    if (this->torque_at_wheels != other.torque_at_wheels) {
      return false;
    }
    return true;
  }
  bool operator!=(const EngineReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EngineReport_

// alias to use template instance with default allocator
using EngineReport =
  race_msgs::msg::EngineReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__ENGINE_REPORT__STRUCT_HPP_
