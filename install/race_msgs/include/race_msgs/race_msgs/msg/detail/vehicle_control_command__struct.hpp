// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/VehicleControlCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_CONTROL_COMMAND__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_CONTROL_COMMAND__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__VehicleControlCommand __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__VehicleControlCommand __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VehicleControlCommand_
{
  using Type = VehicleControlCommand_<ContainerAllocator>;

  explicit VehicleControlCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->lon_control_type = 0;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->accelerator_cmd = 0.0;
      this->brake_cmd = 0.0;
      this->steering_cmd = 0.0;
      this->speed_cmd = 0.0;
      this->lon_control_type = 0;
      this->gear_cmd = 0;
      this->emergency_stop_cmd = false;
      this->push2pass_cmd = false;
    }
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accelerator_cmd = 0.0;
      this->brake_cmd = 0.0;
      this->steering_cmd = 0.0;
      this->speed_cmd = 0.0;
      this->gear_cmd = 0;
      this->emergency_stop_cmd = false;
      this->push2pass_cmd = false;
    }
  }

  explicit VehicleControlCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->lon_control_type = 0;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->accelerator_cmd = 0.0;
      this->brake_cmd = 0.0;
      this->steering_cmd = 0.0;
      this->speed_cmd = 0.0;
      this->lon_control_type = 0;
      this->gear_cmd = 0;
      this->emergency_stop_cmd = false;
      this->push2pass_cmd = false;
    }
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accelerator_cmd = 0.0;
      this->brake_cmd = 0.0;
      this->steering_cmd = 0.0;
      this->speed_cmd = 0.0;
      this->gear_cmd = 0;
      this->emergency_stop_cmd = false;
      this->push2pass_cmd = false;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _accelerator_cmd_type =
    double;
  _accelerator_cmd_type accelerator_cmd;
  using _brake_cmd_type =
    double;
  _brake_cmd_type brake_cmd;
  using _steering_cmd_type =
    double;
  _steering_cmd_type steering_cmd;
  using _speed_cmd_type =
    double;
  _speed_cmd_type speed_cmd;
  using _lon_control_type_type =
    uint8_t;
  _lon_control_type_type lon_control_type;
  using _gear_cmd_type =
    uint8_t;
  _gear_cmd_type gear_cmd;
  using _emergency_stop_cmd_type =
    bool;
  _emergency_stop_cmd_type emergency_stop_cmd;
  using _push2pass_cmd_type =
    bool;
  _push2pass_cmd_type push2pass_cmd;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__accelerator_cmd(
    const double & _arg)
  {
    this->accelerator_cmd = _arg;
    return *this;
  }
  Type & set__brake_cmd(
    const double & _arg)
  {
    this->brake_cmd = _arg;
    return *this;
  }
  Type & set__steering_cmd(
    const double & _arg)
  {
    this->steering_cmd = _arg;
    return *this;
  }
  Type & set__speed_cmd(
    const double & _arg)
  {
    this->speed_cmd = _arg;
    return *this;
  }
  Type & set__lon_control_type(
    const uint8_t & _arg)
  {
    this->lon_control_type = _arg;
    return *this;
  }
  Type & set__gear_cmd(
    const uint8_t & _arg)
  {
    this->gear_cmd = _arg;
    return *this;
  }
  Type & set__emergency_stop_cmd(
    const bool & _arg)
  {
    this->emergency_stop_cmd = _arg;
    return *this;
  }
  Type & set__push2pass_cmd(
    const bool & _arg)
  {
    this->push2pass_cmd = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t LON_CONTROL_THROTTLE =
    0u;
  static constexpr uint8_t LON_CONTROL_SPEED =
    1u;

  // pointer types
  using RawPtr =
    race_msgs::msg::VehicleControlCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::VehicleControlCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleControlCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleControlCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleControlCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleControlCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleControlCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleControlCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleControlCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleControlCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__VehicleControlCommand
    std::shared_ptr<race_msgs::msg::VehicleControlCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__VehicleControlCommand
    std::shared_ptr<race_msgs::msg::VehicleControlCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VehicleControlCommand_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->accelerator_cmd != other.accelerator_cmd) {
      return false;
    }
    if (this->brake_cmd != other.brake_cmd) {
      return false;
    }
    if (this->steering_cmd != other.steering_cmd) {
      return false;
    }
    if (this->speed_cmd != other.speed_cmd) {
      return false;
    }
    if (this->lon_control_type != other.lon_control_type) {
      return false;
    }
    if (this->gear_cmd != other.gear_cmd) {
      return false;
    }
    if (this->emergency_stop_cmd != other.emergency_stop_cmd) {
      return false;
    }
    if (this->push2pass_cmd != other.push2pass_cmd) {
      return false;
    }
    return true;
  }
  bool operator!=(const VehicleControlCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VehicleControlCommand_

// alias to use template instance with default allocator
using VehicleControlCommand =
  race_msgs::msg::VehicleControlCommand_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleControlCommand_<ContainerAllocator>::LON_CONTROL_THROTTLE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleControlCommand_<ContainerAllocator>::LON_CONTROL_SPEED;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_CONTROL_COMMAND__STRUCT_HPP_
