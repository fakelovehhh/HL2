// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/TrackedObjectTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TRACKED_OBJECT_TELEMETRY__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__TRACKED_OBJECT_TELEMETRY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__TrackedObjectTelemetry __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__TrackedObjectTelemetry __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TrackedObjectTelemetry_
{
  using Type = TrackedObjectTelemetry_<ContainerAllocator>;

  explicit TrackedObjectTelemetry_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0l;
      this->confidence = 0.0;
      this->lat_pos = 0.0;
      this->long_pos = 0.0;
      this->long_vel = 0.0;
      this->range = 0.0;
      this->ekf_updated = false;
      this->hallucination_time = 0.0;
      this->ekf_updated_time = 0.0;
      this->time_confidence = 0.0;
      this->range_confidence = 0.0;
      this->cov_confidence = 0.0;
    }
  }

  explicit TrackedObjectTelemetry_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0l;
      this->confidence = 0.0;
      this->lat_pos = 0.0;
      this->long_pos = 0.0;
      this->long_vel = 0.0;
      this->range = 0.0;
      this->ekf_updated = false;
      this->hallucination_time = 0.0;
      this->ekf_updated_time = 0.0;
      this->time_confidence = 0.0;
      this->range_confidence = 0.0;
      this->cov_confidence = 0.0;
    }
  }

  // field types and members
  using _id_type =
    int32_t;
  _id_type id;
  using _confidence_type =
    double;
  _confidence_type confidence;
  using _lat_pos_type =
    double;
  _lat_pos_type lat_pos;
  using _long_pos_type =
    double;
  _long_pos_type long_pos;
  using _long_vel_type =
    double;
  _long_vel_type long_vel;
  using _range_type =
    double;
  _range_type range;
  using _ekf_updated_type =
    bool;
  _ekf_updated_type ekf_updated;
  using _hallucination_time_type =
    double;
  _hallucination_time_type hallucination_time;
  using _ekf_updated_time_type =
    double;
  _ekf_updated_time_type ekf_updated_time;
  using _time_confidence_type =
    double;
  _time_confidence_type time_confidence;
  using _range_confidence_type =
    double;
  _range_confidence_type range_confidence;
  using _cov_confidence_type =
    double;
  _cov_confidence_type cov_confidence;

  // setters for named parameter idiom
  Type & set__id(
    const int32_t & _arg)
  {
    this->id = _arg;
    return *this;
  }
  Type & set__confidence(
    const double & _arg)
  {
    this->confidence = _arg;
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
  Type & set__long_vel(
    const double & _arg)
  {
    this->long_vel = _arg;
    return *this;
  }
  Type & set__range(
    const double & _arg)
  {
    this->range = _arg;
    return *this;
  }
  Type & set__ekf_updated(
    const bool & _arg)
  {
    this->ekf_updated = _arg;
    return *this;
  }
  Type & set__hallucination_time(
    const double & _arg)
  {
    this->hallucination_time = _arg;
    return *this;
  }
  Type & set__ekf_updated_time(
    const double & _arg)
  {
    this->ekf_updated_time = _arg;
    return *this;
  }
  Type & set__time_confidence(
    const double & _arg)
  {
    this->time_confidence = _arg;
    return *this;
  }
  Type & set__range_confidence(
    const double & _arg)
  {
    this->range_confidence = _arg;
    return *this;
  }
  Type & set__cov_confidence(
    const double & _arg)
  {
    this->cov_confidence = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__TrackedObjectTelemetry
    std::shared_ptr<race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__TrackedObjectTelemetry
    std::shared_ptr<race_msgs::msg::TrackedObjectTelemetry_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TrackedObjectTelemetry_ & other) const
  {
    if (this->id != other.id) {
      return false;
    }
    if (this->confidence != other.confidence) {
      return false;
    }
    if (this->lat_pos != other.lat_pos) {
      return false;
    }
    if (this->long_pos != other.long_pos) {
      return false;
    }
    if (this->long_vel != other.long_vel) {
      return false;
    }
    if (this->range != other.range) {
      return false;
    }
    if (this->ekf_updated != other.ekf_updated) {
      return false;
    }
    if (this->hallucination_time != other.hallucination_time) {
      return false;
    }
    if (this->ekf_updated_time != other.ekf_updated_time) {
      return false;
    }
    if (this->time_confidence != other.time_confidence) {
      return false;
    }
    if (this->range_confidence != other.range_confidence) {
      return false;
    }
    if (this->cov_confidence != other.cov_confidence) {
      return false;
    }
    return true;
  }
  bool operator!=(const TrackedObjectTelemetry_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TrackedObjectTelemetry_

// alias to use template instance with default allocator
using TrackedObjectTelemetry =
  race_msgs::msg::TrackedObjectTelemetry_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__TRACKED_OBJECT_TELEMETRY__STRUCT_HPP_
