// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/EnginePressuresReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ENGINE_PRESSURES_REPORT__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__ENGINE_PRESSURES_REPORT__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__EnginePressuresReport __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__EnginePressuresReport __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct EnginePressuresReport_
{
  using Type = EnginePressuresReport_<ContainerAllocator>;

  explicit EnginePressuresReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->fuel_pressure = 0.0f;
      this->engine_coolant_temperature = 0.0f;
      this->transmission_oil_pressure = 0.0f;
      this->transmission_oil_temperature = 0.0f;
      this->engine_oil_temperature = 0.0f;
      this->engine_oil_pressure = 0.0f;
    }
  }

  explicit EnginePressuresReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->fuel_pressure = 0.0f;
      this->engine_coolant_temperature = 0.0f;
      this->transmission_oil_pressure = 0.0f;
      this->transmission_oil_temperature = 0.0f;
      this->engine_oil_temperature = 0.0f;
      this->engine_oil_pressure = 0.0f;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _fuel_pressure_type =
    float;
  _fuel_pressure_type fuel_pressure;
  using _engine_coolant_temperature_type =
    float;
  _engine_coolant_temperature_type engine_coolant_temperature;
  using _transmission_oil_pressure_type =
    float;
  _transmission_oil_pressure_type transmission_oil_pressure;
  using _transmission_oil_temperature_type =
    float;
  _transmission_oil_temperature_type transmission_oil_temperature;
  using _engine_oil_temperature_type =
    float;
  _engine_oil_temperature_type engine_oil_temperature;
  using _engine_oil_pressure_type =
    float;
  _engine_oil_pressure_type engine_oil_pressure;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__fuel_pressure(
    const float & _arg)
  {
    this->fuel_pressure = _arg;
    return *this;
  }
  Type & set__engine_coolant_temperature(
    const float & _arg)
  {
    this->engine_coolant_temperature = _arg;
    return *this;
  }
  Type & set__transmission_oil_pressure(
    const float & _arg)
  {
    this->transmission_oil_pressure = _arg;
    return *this;
  }
  Type & set__transmission_oil_temperature(
    const float & _arg)
  {
    this->transmission_oil_temperature = _arg;
    return *this;
  }
  Type & set__engine_oil_temperature(
    const float & _arg)
  {
    this->engine_oil_temperature = _arg;
    return *this;
  }
  Type & set__engine_oil_pressure(
    const float & _arg)
  {
    this->engine_oil_pressure = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::EnginePressuresReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::EnginePressuresReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::EnginePressuresReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::EnginePressuresReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::EnginePressuresReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::EnginePressuresReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::EnginePressuresReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::EnginePressuresReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::EnginePressuresReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::EnginePressuresReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__EnginePressuresReport
    std::shared_ptr<race_msgs::msg::EnginePressuresReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__EnginePressuresReport
    std::shared_ptr<race_msgs::msg::EnginePressuresReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EnginePressuresReport_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->fuel_pressure != other.fuel_pressure) {
      return false;
    }
    if (this->engine_coolant_temperature != other.engine_coolant_temperature) {
      return false;
    }
    if (this->transmission_oil_pressure != other.transmission_oil_pressure) {
      return false;
    }
    if (this->transmission_oil_temperature != other.transmission_oil_temperature) {
      return false;
    }
    if (this->engine_oil_temperature != other.engine_oil_temperature) {
      return false;
    }
    if (this->engine_oil_pressure != other.engine_oil_pressure) {
      return false;
    }
    return true;
  }
  bool operator!=(const EnginePressuresReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EnginePressuresReport_

// alias to use template instance with default allocator
using EnginePressuresReport =
  race_msgs::msg::EnginePressuresReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__ENGINE_PRESSURES_REPORT__STRUCT_HPP_
