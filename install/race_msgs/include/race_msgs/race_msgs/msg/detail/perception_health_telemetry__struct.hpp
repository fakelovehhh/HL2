// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/PerceptionHealthTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__PERCEPTION_HEALTH_TELEMETRY__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__PERCEPTION_HEALTH_TELEMETRY__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__PerceptionHealthTelemetry __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__PerceptionHealthTelemetry __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PerceptionHealthTelemetry_
{
  using Type = PerceptionHealthTelemetry_<ContainerAllocator>;

  explicit PerceptionHealthTelemetry_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->cam_right_freq = 0.0;
      this->cam_left_freq = 0.0;
      this->cam_front_freq = 0.0;
      this->cam_front_left_freq = 0.0;
      this->cam_front_right_freq = 0.0;
      this->cam_rear_freq = 0.0;
      this->lidar_right_freq = 0.0;
      this->lidar_front_freq = 0.0;
      this->lidar_left_freq = 0.0;
      this->lidar_rear_freq = 0.0;
      this->radar_rear_freq = 0.0;
      this->radar_front_freq = 0.0;
    }
  }

  explicit PerceptionHealthTelemetry_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->cam_right_freq = 0.0;
      this->cam_left_freq = 0.0;
      this->cam_front_freq = 0.0;
      this->cam_front_left_freq = 0.0;
      this->cam_front_right_freq = 0.0;
      this->cam_rear_freq = 0.0;
      this->lidar_right_freq = 0.0;
      this->lidar_front_freq = 0.0;
      this->lidar_left_freq = 0.0;
      this->lidar_rear_freq = 0.0;
      this->radar_rear_freq = 0.0;
      this->radar_front_freq = 0.0;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _cam_right_freq_type =
    double;
  _cam_right_freq_type cam_right_freq;
  using _cam_left_freq_type =
    double;
  _cam_left_freq_type cam_left_freq;
  using _cam_front_freq_type =
    double;
  _cam_front_freq_type cam_front_freq;
  using _cam_front_left_freq_type =
    double;
  _cam_front_left_freq_type cam_front_left_freq;
  using _cam_front_right_freq_type =
    double;
  _cam_front_right_freq_type cam_front_right_freq;
  using _cam_rear_freq_type =
    double;
  _cam_rear_freq_type cam_rear_freq;
  using _lidar_right_freq_type =
    double;
  _lidar_right_freq_type lidar_right_freq;
  using _lidar_front_freq_type =
    double;
  _lidar_front_freq_type lidar_front_freq;
  using _lidar_left_freq_type =
    double;
  _lidar_left_freq_type lidar_left_freq;
  using _lidar_rear_freq_type =
    double;
  _lidar_rear_freq_type lidar_rear_freq;
  using _radar_rear_freq_type =
    double;
  _radar_rear_freq_type radar_rear_freq;
  using _radar_front_freq_type =
    double;
  _radar_front_freq_type radar_front_freq;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__cam_right_freq(
    const double & _arg)
  {
    this->cam_right_freq = _arg;
    return *this;
  }
  Type & set__cam_left_freq(
    const double & _arg)
  {
    this->cam_left_freq = _arg;
    return *this;
  }
  Type & set__cam_front_freq(
    const double & _arg)
  {
    this->cam_front_freq = _arg;
    return *this;
  }
  Type & set__cam_front_left_freq(
    const double & _arg)
  {
    this->cam_front_left_freq = _arg;
    return *this;
  }
  Type & set__cam_front_right_freq(
    const double & _arg)
  {
    this->cam_front_right_freq = _arg;
    return *this;
  }
  Type & set__cam_rear_freq(
    const double & _arg)
  {
    this->cam_rear_freq = _arg;
    return *this;
  }
  Type & set__lidar_right_freq(
    const double & _arg)
  {
    this->lidar_right_freq = _arg;
    return *this;
  }
  Type & set__lidar_front_freq(
    const double & _arg)
  {
    this->lidar_front_freq = _arg;
    return *this;
  }
  Type & set__lidar_left_freq(
    const double & _arg)
  {
    this->lidar_left_freq = _arg;
    return *this;
  }
  Type & set__lidar_rear_freq(
    const double & _arg)
  {
    this->lidar_rear_freq = _arg;
    return *this;
  }
  Type & set__radar_rear_freq(
    const double & _arg)
  {
    this->radar_rear_freq = _arg;
    return *this;
  }
  Type & set__radar_front_freq(
    const double & _arg)
  {
    this->radar_front_freq = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::PerceptionHealthTelemetry_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::PerceptionHealthTelemetry_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::PerceptionHealthTelemetry_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::PerceptionHealthTelemetry_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::PerceptionHealthTelemetry_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::PerceptionHealthTelemetry_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::PerceptionHealthTelemetry_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::PerceptionHealthTelemetry_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::PerceptionHealthTelemetry_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::PerceptionHealthTelemetry_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__PerceptionHealthTelemetry
    std::shared_ptr<race_msgs::msg::PerceptionHealthTelemetry_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__PerceptionHealthTelemetry
    std::shared_ptr<race_msgs::msg::PerceptionHealthTelemetry_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PerceptionHealthTelemetry_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->cam_right_freq != other.cam_right_freq) {
      return false;
    }
    if (this->cam_left_freq != other.cam_left_freq) {
      return false;
    }
    if (this->cam_front_freq != other.cam_front_freq) {
      return false;
    }
    if (this->cam_front_left_freq != other.cam_front_left_freq) {
      return false;
    }
    if (this->cam_front_right_freq != other.cam_front_right_freq) {
      return false;
    }
    if (this->cam_rear_freq != other.cam_rear_freq) {
      return false;
    }
    if (this->lidar_right_freq != other.lidar_right_freq) {
      return false;
    }
    if (this->lidar_front_freq != other.lidar_front_freq) {
      return false;
    }
    if (this->lidar_left_freq != other.lidar_left_freq) {
      return false;
    }
    if (this->lidar_rear_freq != other.lidar_rear_freq) {
      return false;
    }
    if (this->radar_rear_freq != other.radar_rear_freq) {
      return false;
    }
    if (this->radar_front_freq != other.radar_front_freq) {
      return false;
    }
    return true;
  }
  bool operator!=(const PerceptionHealthTelemetry_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PerceptionHealthTelemetry_

// alias to use template instance with default allocator
using PerceptionHealthTelemetry =
  race_msgs::msg::PerceptionHealthTelemetry_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__PERCEPTION_HEALTH_TELEMETRY__STRUCT_HPP_
