// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/LqgTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__LQG_TELEMETRY__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__LQG_TELEMETRY__STRUCT_HPP_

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
// Member 'input_control_cmd'
#include "race_msgs/msg/detail/vehicle_control_command__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__LqgTelemetry __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__LqgTelemetry __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LqgTelemetry_
{
  using Type = LqgTelemetry_<ContainerAllocator>;

  explicit LqgTelemetry_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init),
    input_control_cmd(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->lqg_delta = 0.0;
      this->d_ff = 0.0;
      this->lqg_speed = 0.0;
      this->lqg_e_cg = 0.0;
      this->lqg_e_cg_dot = 0.0;
      this->lqg_theta_e = 0.0;
      this->lqg_theta_e_dot = 0.0;
      this->future_curvature = 0.0;
      this->lqg_e_cg_hat = 0.0;
      this->lqg_e_cg_dot_hat = 0.0;
      this->lqg_theta_e_hat = 0.0;
      this->lqg_theta_e_dot_hat = 0.0;
      this->yaw = 0.0;
      this->yaw_rate = 0.0;
      this->vx = 0.0;
      this->vy = 0.0;
    }
  }

  explicit LqgTelemetry_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    input_control_cmd(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->lqg_delta = 0.0;
      this->d_ff = 0.0;
      this->lqg_speed = 0.0;
      this->lqg_e_cg = 0.0;
      this->lqg_e_cg_dot = 0.0;
      this->lqg_theta_e = 0.0;
      this->lqg_theta_e_dot = 0.0;
      this->future_curvature = 0.0;
      this->lqg_e_cg_hat = 0.0;
      this->lqg_e_cg_dot_hat = 0.0;
      this->lqg_theta_e_hat = 0.0;
      this->lqg_theta_e_dot_hat = 0.0;
      this->yaw = 0.0;
      this->yaw_rate = 0.0;
      this->vx = 0.0;
      this->vy = 0.0;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _input_control_cmd_type =
    race_msgs::msg::VehicleControlCommand_<ContainerAllocator>;
  _input_control_cmd_type input_control_cmd;
  using _lqg_delta_type =
    double;
  _lqg_delta_type lqg_delta;
  using _d_ff_type =
    double;
  _d_ff_type d_ff;
  using _lqg_speed_type =
    double;
  _lqg_speed_type lqg_speed;
  using _lqg_e_cg_type =
    double;
  _lqg_e_cg_type lqg_e_cg;
  using _lqg_e_cg_dot_type =
    double;
  _lqg_e_cg_dot_type lqg_e_cg_dot;
  using _lqg_theta_e_type =
    double;
  _lqg_theta_e_type lqg_theta_e;
  using _lqg_theta_e_dot_type =
    double;
  _lqg_theta_e_dot_type lqg_theta_e_dot;
  using _future_curvature_type =
    double;
  _future_curvature_type future_curvature;
  using _lqg_e_cg_hat_type =
    double;
  _lqg_e_cg_hat_type lqg_e_cg_hat;
  using _lqg_e_cg_dot_hat_type =
    double;
  _lqg_e_cg_dot_hat_type lqg_e_cg_dot_hat;
  using _lqg_theta_e_hat_type =
    double;
  _lqg_theta_e_hat_type lqg_theta_e_hat;
  using _lqg_theta_e_dot_hat_type =
    double;
  _lqg_theta_e_dot_hat_type lqg_theta_e_dot_hat;
  using _yaw_type =
    double;
  _yaw_type yaw;
  using _yaw_rate_type =
    double;
  _yaw_rate_type yaw_rate;
  using _vx_type =
    double;
  _vx_type vx;
  using _vy_type =
    double;
  _vy_type vy;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__input_control_cmd(
    const race_msgs::msg::VehicleControlCommand_<ContainerAllocator> & _arg)
  {
    this->input_control_cmd = _arg;
    return *this;
  }
  Type & set__lqg_delta(
    const double & _arg)
  {
    this->lqg_delta = _arg;
    return *this;
  }
  Type & set__d_ff(
    const double & _arg)
  {
    this->d_ff = _arg;
    return *this;
  }
  Type & set__lqg_speed(
    const double & _arg)
  {
    this->lqg_speed = _arg;
    return *this;
  }
  Type & set__lqg_e_cg(
    const double & _arg)
  {
    this->lqg_e_cg = _arg;
    return *this;
  }
  Type & set__lqg_e_cg_dot(
    const double & _arg)
  {
    this->lqg_e_cg_dot = _arg;
    return *this;
  }
  Type & set__lqg_theta_e(
    const double & _arg)
  {
    this->lqg_theta_e = _arg;
    return *this;
  }
  Type & set__lqg_theta_e_dot(
    const double & _arg)
  {
    this->lqg_theta_e_dot = _arg;
    return *this;
  }
  Type & set__future_curvature(
    const double & _arg)
  {
    this->future_curvature = _arg;
    return *this;
  }
  Type & set__lqg_e_cg_hat(
    const double & _arg)
  {
    this->lqg_e_cg_hat = _arg;
    return *this;
  }
  Type & set__lqg_e_cg_dot_hat(
    const double & _arg)
  {
    this->lqg_e_cg_dot_hat = _arg;
    return *this;
  }
  Type & set__lqg_theta_e_hat(
    const double & _arg)
  {
    this->lqg_theta_e_hat = _arg;
    return *this;
  }
  Type & set__lqg_theta_e_dot_hat(
    const double & _arg)
  {
    this->lqg_theta_e_dot_hat = _arg;
    return *this;
  }
  Type & set__yaw(
    const double & _arg)
  {
    this->yaw = _arg;
    return *this;
  }
  Type & set__yaw_rate(
    const double & _arg)
  {
    this->yaw_rate = _arg;
    return *this;
  }
  Type & set__vx(
    const double & _arg)
  {
    this->vx = _arg;
    return *this;
  }
  Type & set__vy(
    const double & _arg)
  {
    this->vy = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::LqgTelemetry_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::LqgTelemetry_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::LqgTelemetry_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::LqgTelemetry_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::LqgTelemetry_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::LqgTelemetry_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::LqgTelemetry_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::LqgTelemetry_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::LqgTelemetry_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::LqgTelemetry_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__LqgTelemetry
    std::shared_ptr<race_msgs::msg::LqgTelemetry_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__LqgTelemetry
    std::shared_ptr<race_msgs::msg::LqgTelemetry_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LqgTelemetry_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->input_control_cmd != other.input_control_cmd) {
      return false;
    }
    if (this->lqg_delta != other.lqg_delta) {
      return false;
    }
    if (this->d_ff != other.d_ff) {
      return false;
    }
    if (this->lqg_speed != other.lqg_speed) {
      return false;
    }
    if (this->lqg_e_cg != other.lqg_e_cg) {
      return false;
    }
    if (this->lqg_e_cg_dot != other.lqg_e_cg_dot) {
      return false;
    }
    if (this->lqg_theta_e != other.lqg_theta_e) {
      return false;
    }
    if (this->lqg_theta_e_dot != other.lqg_theta_e_dot) {
      return false;
    }
    if (this->future_curvature != other.future_curvature) {
      return false;
    }
    if (this->lqg_e_cg_hat != other.lqg_e_cg_hat) {
      return false;
    }
    if (this->lqg_e_cg_dot_hat != other.lqg_e_cg_dot_hat) {
      return false;
    }
    if (this->lqg_theta_e_hat != other.lqg_theta_e_hat) {
      return false;
    }
    if (this->lqg_theta_e_dot_hat != other.lqg_theta_e_dot_hat) {
      return false;
    }
    if (this->yaw != other.yaw) {
      return false;
    }
    if (this->yaw_rate != other.yaw_rate) {
      return false;
    }
    if (this->vx != other.vx) {
      return false;
    }
    if (this->vy != other.vy) {
      return false;
    }
    return true;
  }
  bool operator!=(const LqgTelemetry_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LqgTelemetry_

// alias to use template instance with default allocator
using LqgTelemetry =
  race_msgs::msg::LqgTelemetry_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__LQG_TELEMETRY__STRUCT_HPP_
