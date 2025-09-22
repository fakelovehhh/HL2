// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/VehicleStatus.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_STATUS__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_STATUS__STRUCT_HPP_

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

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__VehicleStatus __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__VehicleStatus __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VehicleStatus_
{
  using Type = VehicleStatus_<ContainerAllocator>;

  explicit VehicleStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->flags_received = 0;
      this->flags_met = 0;
      this->position_command_progress = 0;
      this->location = 0;
      this->ct_state = 0;
      this->sys_state = 0;
    }
  }

  explicit VehicleStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->flags_received = 0;
      this->flags_met = 0;
      this->position_command_progress = 0;
      this->location = 0;
      this->ct_state = 0;
      this->sys_state = 0;
    }
  }

  // field types and members
  using _header_type =
    race_msgs::msg::RaceControlHeader_<ContainerAllocator>;
  _header_type header;
  using _flags_received_type =
    uint16_t;
  _flags_received_type flags_received;
  using _flags_met_type =
    uint16_t;
  _flags_met_type flags_met;
  using _position_command_progress_type =
    uint8_t;
  _position_command_progress_type position_command_progress;
  using _location_type =
    uint8_t;
  _location_type location;
  using _ct_state_type =
    uint8_t;
  _ct_state_type ct_state;
  using _sys_state_type =
    uint8_t;
  _sys_state_type sys_state;

  // setters for named parameter idiom
  Type & set__header(
    const race_msgs::msg::RaceControlHeader_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__flags_received(
    const uint16_t & _arg)
  {
    this->flags_received = _arg;
    return *this;
  }
  Type & set__flags_met(
    const uint16_t & _arg)
  {
    this->flags_met = _arg;
    return *this;
  }
  Type & set__position_command_progress(
    const uint8_t & _arg)
  {
    this->position_command_progress = _arg;
    return *this;
  }
  Type & set__location(
    const uint8_t & _arg)
  {
    this->location = _arg;
    return *this;
  }
  Type & set__ct_state(
    const uint8_t & _arg)
  {
    this->ct_state = _arg;
    return *this;
  }
  Type & set__sys_state(
    const uint8_t & _arg)
  {
    this->sys_state = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::VehicleStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::VehicleStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__VehicleStatus
    std::shared_ptr<race_msgs::msg::VehicleStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__VehicleStatus
    std::shared_ptr<race_msgs::msg::VehicleStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VehicleStatus_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->flags_received != other.flags_received) {
      return false;
    }
    if (this->flags_met != other.flags_met) {
      return false;
    }
    if (this->position_command_progress != other.position_command_progress) {
      return false;
    }
    if (this->location != other.location) {
      return false;
    }
    if (this->ct_state != other.ct_state) {
      return false;
    }
    if (this->sys_state != other.sys_state) {
      return false;
    }
    return true;
  }
  bool operator!=(const VehicleStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VehicleStatus_

// alias to use template instance with default allocator
using VehicleStatus =
  race_msgs::msg::VehicleStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_STATUS__STRUCT_HPP_
