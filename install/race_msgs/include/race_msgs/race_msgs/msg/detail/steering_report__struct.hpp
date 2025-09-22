// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/SteeringReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__STEERING_REPORT__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__STEERING_REPORT__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__SteeringReport __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__SteeringReport __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SteeringReport_
{
  using Type = SteeringReport_<ContainerAllocator>;

  explicit SteeringReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->front_wheel_angle_rad = 0.0f;
      this->front_wheel_angle_rad_cmd = 0.0f;
      this->fault_steering_system = false;
      this->primary_steering_angular_rate = 0.0f;
    }
  }

  explicit SteeringReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->front_wheel_angle_rad = 0.0f;
      this->front_wheel_angle_rad_cmd = 0.0f;
      this->fault_steering_system = false;
      this->primary_steering_angular_rate = 0.0f;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _front_wheel_angle_rad_type =
    float;
  _front_wheel_angle_rad_type front_wheel_angle_rad;
  using _front_wheel_angle_rad_cmd_type =
    float;
  _front_wheel_angle_rad_cmd_type front_wheel_angle_rad_cmd;
  using _fault_steering_system_type =
    bool;
  _fault_steering_system_type fault_steering_system;
  using _primary_steering_angular_rate_type =
    float;
  _primary_steering_angular_rate_type primary_steering_angular_rate;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__front_wheel_angle_rad(
    const float & _arg)
  {
    this->front_wheel_angle_rad = _arg;
    return *this;
  }
  Type & set__front_wheel_angle_rad_cmd(
    const float & _arg)
  {
    this->front_wheel_angle_rad_cmd = _arg;
    return *this;
  }
  Type & set__fault_steering_system(
    const bool & _arg)
  {
    this->fault_steering_system = _arg;
    return *this;
  }
  Type & set__primary_steering_angular_rate(
    const float & _arg)
  {
    this->primary_steering_angular_rate = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::SteeringReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::SteeringReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::SteeringReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::SteeringReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::SteeringReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::SteeringReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::SteeringReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::SteeringReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::SteeringReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::SteeringReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__SteeringReport
    std::shared_ptr<race_msgs::msg::SteeringReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__SteeringReport
    std::shared_ptr<race_msgs::msg::SteeringReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SteeringReport_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->front_wheel_angle_rad != other.front_wheel_angle_rad) {
      return false;
    }
    if (this->front_wheel_angle_rad_cmd != other.front_wheel_angle_rad_cmd) {
      return false;
    }
    if (this->fault_steering_system != other.fault_steering_system) {
      return false;
    }
    if (this->primary_steering_angular_rate != other.primary_steering_angular_rate) {
      return false;
    }
    return true;
  }
  bool operator!=(const SteeringReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SteeringReport_

// alias to use template instance with default allocator
using SteeringReport =
  race_msgs::msg::SteeringReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__STEERING_REPORT__STRUCT_HPP_
