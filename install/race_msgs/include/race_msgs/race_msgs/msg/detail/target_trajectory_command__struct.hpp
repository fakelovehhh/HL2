// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/TargetTrajectoryCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TARGET_TRAJECTORY_COMMAND__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__TARGET_TRAJECTORY_COMMAND__STRUCT_HPP_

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
// Member 'stop_type'
#include "race_msgs/msg/detail/stop_type__struct.hpp"
// Member 'strategy_type'
#include "race_msgs/msg/detail/strategy_type__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__TargetTrajectoryCommand __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__TargetTrajectoryCommand __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TargetTrajectoryCommand_
{
  using Type = TargetTrajectoryCommand_<ContainerAllocator>;

  explicit TargetTrajectoryCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init),
    stop_type(_init),
    strategy_type(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_ttl_index = 0;
      this->waypoint_index = 0l;
      this->target_speed = 0.0;
      this->target_waypoint_scale = 0.0;
      this->target_gap = 0.0;
      this->rival_car_exists = false;
      this->rival_car_speed = 0.0;
      this->rival_car_gap = 0.0;
      this->target_speed_rate = 0.0;
      this->wayline_delta = 0.0;
      this->push2pass_cmd = false;
      this->in_pit_ttl = false;
    }
  }

  explicit TargetTrajectoryCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    stop_type(_alloc, _init),
    strategy_type(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_ttl_index = 0;
      this->waypoint_index = 0l;
      this->target_speed = 0.0;
      this->target_waypoint_scale = 0.0;
      this->target_gap = 0.0;
      this->rival_car_exists = false;
      this->rival_car_speed = 0.0;
      this->rival_car_gap = 0.0;
      this->target_speed_rate = 0.0;
      this->wayline_delta = 0.0;
      this->push2pass_cmd = false;
      this->in_pit_ttl = false;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _current_ttl_index_type =
    uint8_t;
  _current_ttl_index_type current_ttl_index;
  using _waypoint_index_type =
    int32_t;
  _waypoint_index_type waypoint_index;
  using _target_speed_type =
    double;
  _target_speed_type target_speed;
  using _target_waypoint_scale_type =
    double;
  _target_waypoint_scale_type target_waypoint_scale;
  using _target_gap_type =
    double;
  _target_gap_type target_gap;
  using _rival_car_exists_type =
    bool;
  _rival_car_exists_type rival_car_exists;
  using _rival_car_speed_type =
    double;
  _rival_car_speed_type rival_car_speed;
  using _rival_car_gap_type =
    double;
  _rival_car_gap_type rival_car_gap;
  using _target_speed_rate_type =
    double;
  _target_speed_rate_type target_speed_rate;
  using _wayline_delta_type =
    double;
  _wayline_delta_type wayline_delta;
  using _push2pass_cmd_type =
    bool;
  _push2pass_cmd_type push2pass_cmd;
  using _stop_type_type =
    race_msgs::msg::StopType_<ContainerAllocator>;
  _stop_type_type stop_type;
  using _strategy_type_type =
    race_msgs::msg::StrategyType_<ContainerAllocator>;
  _strategy_type_type strategy_type;
  using _in_pit_ttl_type =
    bool;
  _in_pit_ttl_type in_pit_ttl;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__current_ttl_index(
    const uint8_t & _arg)
  {
    this->current_ttl_index = _arg;
    return *this;
  }
  Type & set__waypoint_index(
    const int32_t & _arg)
  {
    this->waypoint_index = _arg;
    return *this;
  }
  Type & set__target_speed(
    const double & _arg)
  {
    this->target_speed = _arg;
    return *this;
  }
  Type & set__target_waypoint_scale(
    const double & _arg)
  {
    this->target_waypoint_scale = _arg;
    return *this;
  }
  Type & set__target_gap(
    const double & _arg)
  {
    this->target_gap = _arg;
    return *this;
  }
  Type & set__rival_car_exists(
    const bool & _arg)
  {
    this->rival_car_exists = _arg;
    return *this;
  }
  Type & set__rival_car_speed(
    const double & _arg)
  {
    this->rival_car_speed = _arg;
    return *this;
  }
  Type & set__rival_car_gap(
    const double & _arg)
  {
    this->rival_car_gap = _arg;
    return *this;
  }
  Type & set__target_speed_rate(
    const double & _arg)
  {
    this->target_speed_rate = _arg;
    return *this;
  }
  Type & set__wayline_delta(
    const double & _arg)
  {
    this->wayline_delta = _arg;
    return *this;
  }
  Type & set__push2pass_cmd(
    const bool & _arg)
  {
    this->push2pass_cmd = _arg;
    return *this;
  }
  Type & set__stop_type(
    const race_msgs::msg::StopType_<ContainerAllocator> & _arg)
  {
    this->stop_type = _arg;
    return *this;
  }
  Type & set__strategy_type(
    const race_msgs::msg::StrategyType_<ContainerAllocator> & _arg)
  {
    this->strategy_type = _arg;
    return *this;
  }
  Type & set__in_pit_ttl(
    const bool & _arg)
  {
    this->in_pit_ttl = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__TargetTrajectoryCommand
    std::shared_ptr<race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__TargetTrajectoryCommand
    std::shared_ptr<race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TargetTrajectoryCommand_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->current_ttl_index != other.current_ttl_index) {
      return false;
    }
    if (this->waypoint_index != other.waypoint_index) {
      return false;
    }
    if (this->target_speed != other.target_speed) {
      return false;
    }
    if (this->target_waypoint_scale != other.target_waypoint_scale) {
      return false;
    }
    if (this->target_gap != other.target_gap) {
      return false;
    }
    if (this->rival_car_exists != other.rival_car_exists) {
      return false;
    }
    if (this->rival_car_speed != other.rival_car_speed) {
      return false;
    }
    if (this->rival_car_gap != other.rival_car_gap) {
      return false;
    }
    if (this->target_speed_rate != other.target_speed_rate) {
      return false;
    }
    if (this->wayline_delta != other.wayline_delta) {
      return false;
    }
    if (this->push2pass_cmd != other.push2pass_cmd) {
      return false;
    }
    if (this->stop_type != other.stop_type) {
      return false;
    }
    if (this->strategy_type != other.strategy_type) {
      return false;
    }
    if (this->in_pit_ttl != other.in_pit_ttl) {
      return false;
    }
    return true;
  }
  bool operator!=(const TargetTrajectoryCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TargetTrajectoryCommand_

// alias to use template instance with default allocator
using TargetTrajectoryCommand =
  race_msgs::msg::TargetTrajectoryCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__TARGET_TRAJECTORY_COMMAND__STRUCT_HPP_
