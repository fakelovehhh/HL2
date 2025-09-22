// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/RacePathCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RACE_PATH_COMMAND__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__RACE_PATH_COMMAND__STRUCT_HPP_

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
// Member 'trajectory'
#include "race_msgs/msg/detail/rpp_trajectory__struct.hpp"
// Member 'stop_type'
#include "race_msgs/msg/detail/stop_type__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__RacePathCommand __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__RacePathCommand __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RacePathCommand_
{
  using Type = RacePathCommand_<ContainerAllocator>;

  explicit RacePathCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init),
    trajectory(_init),
    stop_type(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_ttl_index = 0;
      this->target_speed = 0.0;
      this->target_speed_rate = 0.0;
      this->path_exists = false;
    }
  }

  explicit RacePathCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    trajectory(_alloc, _init),
    stop_type(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_ttl_index = 0;
      this->target_speed = 0.0;
      this->target_speed_rate = 0.0;
      this->path_exists = false;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _trajectory_type =
    race_msgs::msg::RppTrajectory_<ContainerAllocator>;
  _trajectory_type trajectory;
  using _current_ttl_index_type =
    uint8_t;
  _current_ttl_index_type current_ttl_index;
  using _target_speed_type =
    double;
  _target_speed_type target_speed;
  using _target_speed_rate_type =
    double;
  _target_speed_rate_type target_speed_rate;
  using _path_exists_type =
    bool;
  _path_exists_type path_exists;
  using _stop_type_type =
    race_msgs::msg::StopType_<ContainerAllocator>;
  _stop_type_type stop_type;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__trajectory(
    const race_msgs::msg::RppTrajectory_<ContainerAllocator> & _arg)
  {
    this->trajectory = _arg;
    return *this;
  }
  Type & set__current_ttl_index(
    const uint8_t & _arg)
  {
    this->current_ttl_index = _arg;
    return *this;
  }
  Type & set__target_speed(
    const double & _arg)
  {
    this->target_speed = _arg;
    return *this;
  }
  Type & set__target_speed_rate(
    const double & _arg)
  {
    this->target_speed_rate = _arg;
    return *this;
  }
  Type & set__path_exists(
    const bool & _arg)
  {
    this->path_exists = _arg;
    return *this;
  }
  Type & set__stop_type(
    const race_msgs::msg::StopType_<ContainerAllocator> & _arg)
  {
    this->stop_type = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::RacePathCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::RacePathCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::RacePathCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::RacePathCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RacePathCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RacePathCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RacePathCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RacePathCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::RacePathCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::RacePathCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__RacePathCommand
    std::shared_ptr<race_msgs::msg::RacePathCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__RacePathCommand
    std::shared_ptr<race_msgs::msg::RacePathCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RacePathCommand_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->trajectory != other.trajectory) {
      return false;
    }
    if (this->current_ttl_index != other.current_ttl_index) {
      return false;
    }
    if (this->target_speed != other.target_speed) {
      return false;
    }
    if (this->target_speed_rate != other.target_speed_rate) {
      return false;
    }
    if (this->path_exists != other.path_exists) {
      return false;
    }
    if (this->stop_type != other.stop_type) {
      return false;
    }
    return true;
  }
  bool operator!=(const RacePathCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RacePathCommand_

// alias to use template instance with default allocator
using RacePathCommand =
  race_msgs::msg::RacePathCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RACE_PATH_COMMAND__STRUCT_HPP_
