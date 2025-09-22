// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/PerceptionTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__PERCEPTION_TELEMETRY__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__PERCEPTION_TELEMETRY__STRUCT_HPP_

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
// Member 'objects'
#include "race_msgs/msg/detail/tracked_object_telemetry__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__PerceptionTelemetry __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__PerceptionTelemetry __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PerceptionTelemetry_
{
  using Type = PerceptionTelemetry_<ContainerAllocator>;

  explicit PerceptionTelemetry_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->lat_pos = 0.0;
      this->long_pos = 0.0;
    }
  }

  explicit PerceptionTelemetry_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->lat_pos = 0.0;
      this->long_pos = 0.0;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _objects_type =
    std::vector<race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator>>>;
  _objects_type objects;
  using _lat_pos_type =
    double;
  _lat_pos_type lat_pos;
  using _long_pos_type =
    double;
  _long_pos_type long_pos;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__objects(
    const std::vector<race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator>>> & _arg)
  {
    this->objects = _arg;
    return *this;
  }
  Type & set__lat_pos(
    const double & _arg)
  {
    this->lat_pos = _arg;
    return *this;
  }
  Type & set__long_pos(
    const double & _arg)
  {
    this->long_pos = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::PerceptionTelemetry_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::PerceptionTelemetry_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::PerceptionTelemetry_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::PerceptionTelemetry_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::PerceptionTelemetry_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::PerceptionTelemetry_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::PerceptionTelemetry_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::PerceptionTelemetry_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::PerceptionTelemetry_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::PerceptionTelemetry_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__PerceptionTelemetry
    std::shared_ptr<race_msgs::msg::PerceptionTelemetry_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__PerceptionTelemetry
    std::shared_ptr<race_msgs::msg::PerceptionTelemetry_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PerceptionTelemetry_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->objects != other.objects) {
      return false;
    }
    if (this->lat_pos != other.lat_pos) {
      return false;
    }
    if (this->long_pos != other.long_pos) {
      return false;
    }
    return true;
  }
  bool operator!=(const PerceptionTelemetry_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PerceptionTelemetry_

// alias to use template instance with default allocator
using PerceptionTelemetry =
  race_msgs::msg::PerceptionTelemetry_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__PERCEPTION_TELEMETRY__STRUCT_HPP_
