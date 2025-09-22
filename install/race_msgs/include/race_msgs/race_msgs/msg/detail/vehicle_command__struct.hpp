// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/VehicleCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_COMMAND__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_COMMAND__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__VehicleCommand __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__VehicleCommand __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VehicleCommand_
{
  using Type = VehicleCommand_<ContainerAllocator>;

  explicit VehicleCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->flags = 0ul;
      this->position_command = 0;
      this->track_position = 0;
      this->laps = 0;
      this->laps_fraction = 0;
      this->round_target_speed = 0.0;
    }
  }

  explicit VehicleCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->flags = 0ul;
      this->position_command = 0;
      this->track_position = 0;
      this->laps = 0;
      this->laps_fraction = 0;
      this->round_target_speed = 0.0;
    }
  }

  // field types and members
  using _header_type =
    race_msgs::msg::RaceControlHeader_<ContainerAllocator>;
  _header_type header;
  using _flags_type =
    uint32_t;
  _flags_type flags;
  using _position_command_type =
    uint8_t;
  _position_command_type position_command;
  using _track_position_type =
    uint8_t;
  _track_position_type track_position;
  using _laps_type =
    uint8_t;
  _laps_type laps;
  using _laps_fraction_type =
    uint16_t;
  _laps_fraction_type laps_fraction;
  using _round_target_speed_type =
    double;
  _round_target_speed_type round_target_speed;

  // setters for named parameter idiom
  Type & set__header(
    const race_msgs::msg::RaceControlHeader_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__flags(
    const uint32_t & _arg)
  {
    this->flags = _arg;
    return *this;
  }
  Type & set__position_command(
    const uint8_t & _arg)
  {
    this->position_command = _arg;
    return *this;
  }
  Type & set__track_position(
    const uint8_t & _arg)
  {
    this->track_position = _arg;
    return *this;
  }
  Type & set__laps(
    const uint8_t & _arg)
  {
    this->laps = _arg;
    return *this;
  }
  Type & set__laps_fraction(
    const uint16_t & _arg)
  {
    this->laps_fraction = _arg;
    return *this;
  }
  Type & set__round_target_speed(
    const double & _arg)
  {
    this->round_target_speed = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::VehicleCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::VehicleCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__VehicleCommand
    std::shared_ptr<race_msgs::msg::VehicleCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__VehicleCommand
    std::shared_ptr<race_msgs::msg::VehicleCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VehicleCommand_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->flags != other.flags) {
      return false;
    }
    if (this->position_command != other.position_command) {
      return false;
    }
    if (this->track_position != other.track_position) {
      return false;
    }
    if (this->laps != other.laps) {
      return false;
    }
    if (this->laps_fraction != other.laps_fraction) {
      return false;
    }
    if (this->round_target_speed != other.round_target_speed) {
      return false;
    }
    return true;
  }
  bool operator!=(const VehicleCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VehicleCommand_

// alias to use template instance with default allocator
using VehicleCommand =
  race_msgs::msg::VehicleCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_COMMAND__STRUCT_HPP_
