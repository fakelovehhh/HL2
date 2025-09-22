// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/SteeringExtendedReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__STEERING_EXTENDED_REPORT__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__STEERING_EXTENDED_REPORT__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__SteeringExtendedReport __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__SteeringExtendedReport __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SteeringExtendedReport_
{
  using Type = SteeringExtendedReport_<ContainerAllocator>;

  explicit SteeringExtendedReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->steering_motor_ang_1 = 0.0f;
      this->steering_motor_ang_2 = 0.0f;
      this->steering_motor_ang_3 = 0.0f;
    }
  }

  explicit SteeringExtendedReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->steering_motor_ang_1 = 0.0f;
      this->steering_motor_ang_2 = 0.0f;
      this->steering_motor_ang_3 = 0.0f;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _steering_motor_ang_1_type =
    float;
  _steering_motor_ang_1_type steering_motor_ang_1;
  using _steering_motor_ang_2_type =
    float;
  _steering_motor_ang_2_type steering_motor_ang_2;
  using _steering_motor_ang_3_type =
    float;
  _steering_motor_ang_3_type steering_motor_ang_3;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__steering_motor_ang_1(
    const float & _arg)
  {
    this->steering_motor_ang_1 = _arg;
    return *this;
  }
  Type & set__steering_motor_ang_2(
    const float & _arg)
  {
    this->steering_motor_ang_2 = _arg;
    return *this;
  }
  Type & set__steering_motor_ang_3(
    const float & _arg)
  {
    this->steering_motor_ang_3 = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::SteeringExtendedReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::SteeringExtendedReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::SteeringExtendedReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::SteeringExtendedReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::SteeringExtendedReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::SteeringExtendedReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::SteeringExtendedReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::SteeringExtendedReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::SteeringExtendedReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::SteeringExtendedReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__SteeringExtendedReport
    std::shared_ptr<race_msgs::msg::SteeringExtendedReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__SteeringExtendedReport
    std::shared_ptr<race_msgs::msg::SteeringExtendedReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SteeringExtendedReport_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->steering_motor_ang_1 != other.steering_motor_ang_1) {
      return false;
    }
    if (this->steering_motor_ang_2 != other.steering_motor_ang_2) {
      return false;
    }
    if (this->steering_motor_ang_3 != other.steering_motor_ang_3) {
      return false;
    }
    return true;
  }
  bool operator!=(const SteeringExtendedReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SteeringExtendedReport_

// alias to use template instance with default allocator
using SteeringExtendedReport =
  race_msgs::msg::SteeringExtendedReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__STEERING_EXTENDED_REPORT__STRUCT_HPP_
