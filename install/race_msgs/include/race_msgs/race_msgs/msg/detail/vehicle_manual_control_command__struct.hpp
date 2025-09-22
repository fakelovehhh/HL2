// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/VehicleManualControlCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_MANUAL_CONTROL_COMMAND__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_MANUAL_CONTROL_COMMAND__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "race_msgs/msg/detail/race_control_header__struct.hpp"
// Member 'vehicle_control_command'
#include "race_msgs/msg/detail/vehicle_control_command__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__VehicleManualControlCommand __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__VehicleManualControlCommand __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VehicleManualControlCommand_
{
  using Type = VehicleManualControlCommand_<ContainerAllocator>;

  explicit VehicleManualControlCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    vehicle_control_command(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->use_manual_cmd = false;
      this->limit_auto_throttle = false;
      this->take_control = false;
    }
  }

  explicit VehicleManualControlCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    vehicle_control_command(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->use_manual_cmd = false;
      this->limit_auto_throttle = false;
      this->take_control = false;
    }
  }

  // field types and members
  using _header_type =
    race_msgs::msg::RaceControlHeader_<ContainerAllocator>;
  _header_type header;
  using _use_manual_cmd_type =
    bool;
  _use_manual_cmd_type use_manual_cmd;
  using _limit_auto_throttle_type =
    bool;
  _limit_auto_throttle_type limit_auto_throttle;
  using _take_control_type =
    bool;
  _take_control_type take_control;
  using _vehicle_control_command_type =
    race_msgs::msg::VehicleControlCommand_<ContainerAllocator>;
  _vehicle_control_command_type vehicle_control_command;

  // setters for named parameter idiom
  Type & set__header(
    const race_msgs::msg::RaceControlHeader_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__use_manual_cmd(
    const bool & _arg)
  {
    this->use_manual_cmd = _arg;
    return *this;
  }
  Type & set__limit_auto_throttle(
    const bool & _arg)
  {
    this->limit_auto_throttle = _arg;
    return *this;
  }
  Type & set__take_control(
    const bool & _arg)
  {
    this->take_control = _arg;
    return *this;
  }
  Type & set__vehicle_control_command(
    const race_msgs::msg::VehicleControlCommand_<ContainerAllocator> & _arg)
  {
    this->vehicle_control_command = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::VehicleManualControlCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::VehicleManualControlCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleManualControlCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleManualControlCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleManualControlCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleManualControlCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleManualControlCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleManualControlCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleManualControlCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleManualControlCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__VehicleManualControlCommand
    std::shared_ptr<race_msgs::msg::VehicleManualControlCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__VehicleManualControlCommand
    std::shared_ptr<race_msgs::msg::VehicleManualControlCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VehicleManualControlCommand_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->use_manual_cmd != other.use_manual_cmd) {
      return false;
    }
    if (this->limit_auto_throttle != other.limit_auto_throttle) {
      return false;
    }
    if (this->take_control != other.take_control) {
      return false;
    }
    if (this->vehicle_control_command != other.vehicle_control_command) {
      return false;
    }
    return true;
  }
  bool operator!=(const VehicleManualControlCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VehicleManualControlCommand_

// alias to use template instance with default allocator
using VehicleManualControlCommand =
  race_msgs::msg::VehicleManualControlCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_MANUAL_CONTROL_COMMAND__STRUCT_HPP_
