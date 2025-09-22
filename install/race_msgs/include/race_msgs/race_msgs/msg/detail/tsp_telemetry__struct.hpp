// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/TspTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TSP_TELEMETRY__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__TSP_TELEMETRY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__TspTelemetry __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__TspTelemetry __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TspTelemetry_
{
  using Type = TspTelemetry_<ContainerAllocator>;

  explicit TspTelemetry_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->tsp_name = "";
      this->enabled = false;
      this->current_tsp_segment = "";
    }
  }

  explicit TspTelemetry_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : tsp_name(_alloc),
    current_tsp_segment(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->tsp_name = "";
      this->enabled = false;
      this->current_tsp_segment = "";
    }
  }

  // field types and members
  using _tsp_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _tsp_name_type tsp_name;
  using _enabled_type =
    bool;
  _enabled_type enabled;
  using _current_tsp_segment_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _current_tsp_segment_type current_tsp_segment;
  using _tsp_segment_names_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _tsp_segment_names_type tsp_segment_names;
  using _percentage_points_type =
    std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>>;
  _percentage_points_type percentage_points;
  using _speeds_type =
    std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>>;
  _speeds_type speeds;

  // setters for named parameter idiom
  Type & set__tsp_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->tsp_name = _arg;
    return *this;
  }
  Type & set__enabled(
    const bool & _arg)
  {
    this->enabled = _arg;
    return *this;
  }
  Type & set__current_tsp_segment(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->current_tsp_segment = _arg;
    return *this;
  }
  Type & set__tsp_segment_names(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->tsp_segment_names = _arg;
    return *this;
  }
  Type & set__percentage_points(
    const std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>> & _arg)
  {
    this->percentage_points = _arg;
    return *this;
  }
  Type & set__speeds(
    const std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>> & _arg)
  {
    this->speeds = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::TspTelemetry_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::TspTelemetry_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::TspTelemetry_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::TspTelemetry_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::TspTelemetry_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::TspTelemetry_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::TspTelemetry_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::TspTelemetry_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::TspTelemetry_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::TspTelemetry_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__TspTelemetry
    std::shared_ptr<race_msgs::msg::TspTelemetry_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__TspTelemetry
    std::shared_ptr<race_msgs::msg::TspTelemetry_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TspTelemetry_ & other) const
  {
    if (this->tsp_name != other.tsp_name) {
      return false;
    }
    if (this->enabled != other.enabled) {
      return false;
    }
    if (this->current_tsp_segment != other.current_tsp_segment) {
      return false;
    }
    if (this->tsp_segment_names != other.tsp_segment_names) {
      return false;
    }
    if (this->percentage_points != other.percentage_points) {
      return false;
    }
    if (this->speeds != other.speeds) {
      return false;
    }
    return true;
  }
  bool operator!=(const TspTelemetry_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TspTelemetry_

// alias to use template instance with default allocator
using TspTelemetry =
  race_msgs::msg::TspTelemetry_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__TSP_TELEMETRY__STRUCT_HPP_
