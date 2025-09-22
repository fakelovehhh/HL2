// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/RoadLinesPolynoms.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ROAD_LINES_POLYNOMS__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__ROAD_LINES_POLYNOMS__STRUCT_HPP_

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
// Member 'road_lines_polynoms_array'
#include "race_msgs/msg/detail/road_line_polynom__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__RoadLinesPolynoms __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__RoadLinesPolynoms __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RoadLinesPolynoms_
{
  using Type = RoadLinesPolynoms_<ContainerAllocator>;

  explicit RoadLinesPolynoms_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ego_vhl_id = 0;
      this->global_id = 0l;
      this->is_noisy = 0;
      this->reference_frame = 0;
      this->time_of_update = 0.0;
    }
  }

  explicit RoadLinesPolynoms_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ego_vhl_id = 0;
      this->global_id = 0l;
      this->is_noisy = 0;
      this->reference_frame = 0;
      this->time_of_update = 0.0;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _ego_vhl_id_type =
    int16_t;
  _ego_vhl_id_type ego_vhl_id;
  using _global_id_type =
    int32_t;
  _global_id_type global_id;
  using _is_noisy_type =
    uint8_t;
  _is_noisy_type is_noisy;
  using _reference_frame_type =
    int16_t;
  _reference_frame_type reference_frame;
  using _road_lines_polynoms_array_type =
    rosidl_runtime_cpp::BoundedVector<race_msgs::msg::RoadLinePolynom_<ContainerAllocator>, 3, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<race_msgs::msg::RoadLinePolynom_<ContainerAllocator>>>;
  _road_lines_polynoms_array_type road_lines_polynoms_array;
  using _time_of_update_type =
    double;
  _time_of_update_type time_of_update;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__ego_vhl_id(
    const int16_t & _arg)
  {
    this->ego_vhl_id = _arg;
    return *this;
  }
  Type & set__global_id(
    const int32_t & _arg)
  {
    this->global_id = _arg;
    return *this;
  }
  Type & set__is_noisy(
    const uint8_t & _arg)
  {
    this->is_noisy = _arg;
    return *this;
  }
  Type & set__reference_frame(
    const int16_t & _arg)
  {
    this->reference_frame = _arg;
    return *this;
  }
  Type & set__road_lines_polynoms_array(
    const rosidl_runtime_cpp::BoundedVector<race_msgs::msg::RoadLinePolynom_<ContainerAllocator>, 3, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<race_msgs::msg::RoadLinePolynom_<ContainerAllocator>>> & _arg)
  {
    this->road_lines_polynoms_array = _arg;
    return *this;
  }
  Type & set__time_of_update(
    const double & _arg)
  {
    this->time_of_update = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::RoadLinesPolynoms_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::RoadLinesPolynoms_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::RoadLinesPolynoms_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::RoadLinesPolynoms_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RoadLinesPolynoms_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RoadLinesPolynoms_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RoadLinesPolynoms_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RoadLinesPolynoms_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::RoadLinesPolynoms_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::RoadLinesPolynoms_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__RoadLinesPolynoms
    std::shared_ptr<race_msgs::msg::RoadLinesPolynoms_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__RoadLinesPolynoms
    std::shared_ptr<race_msgs::msg::RoadLinesPolynoms_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RoadLinesPolynoms_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->ego_vhl_id != other.ego_vhl_id) {
      return false;
    }
    if (this->global_id != other.global_id) {
      return false;
    }
    if (this->is_noisy != other.is_noisy) {
      return false;
    }
    if (this->reference_frame != other.reference_frame) {
      return false;
    }
    if (this->road_lines_polynoms_array != other.road_lines_polynoms_array) {
      return false;
    }
    if (this->time_of_update != other.time_of_update) {
      return false;
    }
    return true;
  }
  bool operator!=(const RoadLinesPolynoms_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RoadLinesPolynoms_

// alias to use template instance with default allocator
using RoadLinesPolynoms =
  race_msgs::msg::RoadLinesPolynoms_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__ROAD_LINES_POLYNOMS__STRUCT_HPP_
