// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/RvcTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RVC_TELEMETRY__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__RVC_TELEMETRY__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__RvcTelemetry __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__RvcTelemetry __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RvcTelemetry_
{
  using Type = RvcTelemetry_<ContainerAllocator>;

  explicit RvcTelemetry_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->throttle_cmd = 0.0f;
      this->brake_cmd = 0.0f;
      this->steering_cmd = 0.0f;
      this->wayline_delta = 0.0f;
      this->lookahead_distance = 0.0f;
      this->lateral_error = 0.0f;
      this->lookahead_index = 0.0f;
      this->projection_x = 0.0f;
      this->projection_y = 0.0f;
      this->lookahead_x = 0.0f;
      this->lookahead_y = 0.0f;
      this->target_speed = 0.0f;
      this->target_lon_acc = 0.0f;
      this->target_lat_acc = 0.0f;
      this->current_speed = 0.0f;
      this->speed_limit = 0.0f;
      this->slip_angle_deg = 0.0f;
      this->last_gearshift_time_sec = 0.0f;
      this->is_in_gearshift_cooldown = false;
      this->gear_command = 0;
      this->mpc_enabled = false;
      this->has_timeout = false;
      this->has_uninitialized_clock = false;
      this->timeout_clocks = "";
      this->uninitialized_clocks = "";
      this->cycle_sec = 0.0f;
    }
  }

  explicit RvcTelemetry_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    timeout_clocks(_alloc),
    uninitialized_clocks(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->throttle_cmd = 0.0f;
      this->brake_cmd = 0.0f;
      this->steering_cmd = 0.0f;
      this->wayline_delta = 0.0f;
      this->lookahead_distance = 0.0f;
      this->lateral_error = 0.0f;
      this->lookahead_index = 0.0f;
      this->projection_x = 0.0f;
      this->projection_y = 0.0f;
      this->lookahead_x = 0.0f;
      this->lookahead_y = 0.0f;
      this->target_speed = 0.0f;
      this->target_lon_acc = 0.0f;
      this->target_lat_acc = 0.0f;
      this->current_speed = 0.0f;
      this->speed_limit = 0.0f;
      this->slip_angle_deg = 0.0f;
      this->last_gearshift_time_sec = 0.0f;
      this->is_in_gearshift_cooldown = false;
      this->gear_command = 0;
      this->mpc_enabled = false;
      this->has_timeout = false;
      this->has_uninitialized_clock = false;
      this->timeout_clocks = "";
      this->uninitialized_clocks = "";
      this->cycle_sec = 0.0f;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _throttle_cmd_type =
    float;
  _throttle_cmd_type throttle_cmd;
  using _brake_cmd_type =
    float;
  _brake_cmd_type brake_cmd;
  using _steering_cmd_type =
    float;
  _steering_cmd_type steering_cmd;
  using _wayline_delta_type =
    float;
  _wayline_delta_type wayline_delta;
  using _lookahead_distance_type =
    float;
  _lookahead_distance_type lookahead_distance;
  using _lateral_error_type =
    float;
  _lateral_error_type lateral_error;
  using _lookahead_index_type =
    float;
  _lookahead_index_type lookahead_index;
  using _projection_x_type =
    float;
  _projection_x_type projection_x;
  using _projection_y_type =
    float;
  _projection_y_type projection_y;
  using _lookahead_x_type =
    float;
  _lookahead_x_type lookahead_x;
  using _lookahead_y_type =
    float;
  _lookahead_y_type lookahead_y;
  using _target_speed_type =
    float;
  _target_speed_type target_speed;
  using _target_lon_acc_type =
    float;
  _target_lon_acc_type target_lon_acc;
  using _target_lat_acc_type =
    float;
  _target_lat_acc_type target_lat_acc;
  using _current_speed_type =
    float;
  _current_speed_type current_speed;
  using _speed_limit_type =
    float;
  _speed_limit_type speed_limit;
  using _slip_angle_deg_type =
    float;
  _slip_angle_deg_type slip_angle_deg;
  using _last_gearshift_time_sec_type =
    float;
  _last_gearshift_time_sec_type last_gearshift_time_sec;
  using _is_in_gearshift_cooldown_type =
    bool;
  _is_in_gearshift_cooldown_type is_in_gearshift_cooldown;
  using _gear_command_type =
    int8_t;
  _gear_command_type gear_command;
  using _mpc_enabled_type =
    bool;
  _mpc_enabled_type mpc_enabled;
  using _has_timeout_type =
    bool;
  _has_timeout_type has_timeout;
  using _has_uninitialized_clock_type =
    bool;
  _has_uninitialized_clock_type has_uninitialized_clock;
  using _timeout_clocks_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _timeout_clocks_type timeout_clocks;
  using _uninitialized_clocks_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _uninitialized_clocks_type uninitialized_clocks;
  using _cycle_sec_type =
    float;
  _cycle_sec_type cycle_sec;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__throttle_cmd(
    const float & _arg)
  {
    this->throttle_cmd = _arg;
    return *this;
  }
  Type & set__brake_cmd(
    const float & _arg)
  {
    this->brake_cmd = _arg;
    return *this;
  }
  Type & set__steering_cmd(
    const float & _arg)
  {
    this->steering_cmd = _arg;
    return *this;
  }
  Type & set__wayline_delta(
    const float & _arg)
  {
    this->wayline_delta = _arg;
    return *this;
  }
  Type & set__lookahead_distance(
    const float & _arg)
  {
    this->lookahead_distance = _arg;
    return *this;
  }
  Type & set__lateral_error(
    const float & _arg)
  {
    this->lateral_error = _arg;
    return *this;
  }
  Type & set__lookahead_index(
    const float & _arg)
  {
    this->lookahead_index = _arg;
    return *this;
  }
  Type & set__projection_x(
    const float & _arg)
  {
    this->projection_x = _arg;
    return *this;
  }
  Type & set__projection_y(
    const float & _arg)
  {
    this->projection_y = _arg;
    return *this;
  }
  Type & set__lookahead_x(
    const float & _arg)
  {
    this->lookahead_x = _arg;
    return *this;
  }
  Type & set__lookahead_y(
    const float & _arg)
  {
    this->lookahead_y = _arg;
    return *this;
  }
  Type & set__target_speed(
    const float & _arg)
  {
    this->target_speed = _arg;
    return *this;
  }
  Type & set__target_lon_acc(
    const float & _arg)
  {
    this->target_lon_acc = _arg;
    return *this;
  }
  Type & set__target_lat_acc(
    const float & _arg)
  {
    this->target_lat_acc = _arg;
    return *this;
  }
  Type & set__current_speed(
    const float & _arg)
  {
    this->current_speed = _arg;
    return *this;
  }
  Type & set__speed_limit(
    const float & _arg)
  {
    this->speed_limit = _arg;
    return *this;
  }
  Type & set__slip_angle_deg(
    const float & _arg)
  {
    this->slip_angle_deg = _arg;
    return *this;
  }
  Type & set__last_gearshift_time_sec(
    const float & _arg)
  {
    this->last_gearshift_time_sec = _arg;
    return *this;
  }
  Type & set__is_in_gearshift_cooldown(
    const bool & _arg)
  {
    this->is_in_gearshift_cooldown = _arg;
    return *this;
  }
  Type & set__gear_command(
    const int8_t & _arg)
  {
    this->gear_command = _arg;
    return *this;
  }
  Type & set__mpc_enabled(
    const bool & _arg)
  {
    this->mpc_enabled = _arg;
    return *this;
  }
  Type & set__has_timeout(
    const bool & _arg)
  {
    this->has_timeout = _arg;
    return *this;
  }
  Type & set__has_uninitialized_clock(
    const bool & _arg)
  {
    this->has_uninitialized_clock = _arg;
    return *this;
  }
  Type & set__timeout_clocks(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->timeout_clocks = _arg;
    return *this;
  }
  Type & set__uninitialized_clocks(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->uninitialized_clocks = _arg;
    return *this;
  }
  Type & set__cycle_sec(
    const float & _arg)
  {
    this->cycle_sec = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::RvcTelemetry_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::RvcTelemetry_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::RvcTelemetry_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::RvcTelemetry_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RvcTelemetry_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RvcTelemetry_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RvcTelemetry_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RvcTelemetry_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::RvcTelemetry_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::RvcTelemetry_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__RvcTelemetry
    std::shared_ptr<race_msgs::msg::RvcTelemetry_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__RvcTelemetry
    std::shared_ptr<race_msgs::msg::RvcTelemetry_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RvcTelemetry_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->throttle_cmd != other.throttle_cmd) {
      return false;
    }
    if (this->brake_cmd != other.brake_cmd) {
      return false;
    }
    if (this->steering_cmd != other.steering_cmd) {
      return false;
    }
    if (this->wayline_delta != other.wayline_delta) {
      return false;
    }
    if (this->lookahead_distance != other.lookahead_distance) {
      return false;
    }
    if (this->lateral_error != other.lateral_error) {
      return false;
    }
    if (this->lookahead_index != other.lookahead_index) {
      return false;
    }
    if (this->projection_x != other.projection_x) {
      return false;
    }
    if (this->projection_y != other.projection_y) {
      return false;
    }
    if (this->lookahead_x != other.lookahead_x) {
      return false;
    }
    if (this->lookahead_y != other.lookahead_y) {
      return false;
    }
    if (this->target_speed != other.target_speed) {
      return false;
    }
    if (this->target_lon_acc != other.target_lon_acc) {
      return false;
    }
    if (this->target_lat_acc != other.target_lat_acc) {
      return false;
    }
    if (this->current_speed != other.current_speed) {
      return false;
    }
    if (this->speed_limit != other.speed_limit) {
      return false;
    }
    if (this->slip_angle_deg != other.slip_angle_deg) {
      return false;
    }
    if (this->last_gearshift_time_sec != other.last_gearshift_time_sec) {
      return false;
    }
    if (this->is_in_gearshift_cooldown != other.is_in_gearshift_cooldown) {
      return false;
    }
    if (this->gear_command != other.gear_command) {
      return false;
    }
    if (this->mpc_enabled != other.mpc_enabled) {
      return false;
    }
    if (this->has_timeout != other.has_timeout) {
      return false;
    }
    if (this->has_uninitialized_clock != other.has_uninitialized_clock) {
      return false;
    }
    if (this->timeout_clocks != other.timeout_clocks) {
      return false;
    }
    if (this->uninitialized_clocks != other.uninitialized_clocks) {
      return false;
    }
    if (this->cycle_sec != other.cycle_sec) {
      return false;
    }
    return true;
  }
  bool operator!=(const RvcTelemetry_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RvcTelemetry_

// alias to use template instance with default allocator
using RvcTelemetry =
  race_msgs::msg::RvcTelemetry_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RVC_TELEMETRY__STRUCT_HPP_
