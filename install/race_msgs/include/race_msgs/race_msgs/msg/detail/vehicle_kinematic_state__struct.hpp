// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/VehicleKinematicState.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_KINEMATIC_STATE__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_KINEMATIC_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_with_covariance__struct.hpp"
// Member 'velocity'
#include "geometry_msgs/msg/detail/twist_with_covariance__struct.hpp"
// Member 'accel'
#include "geometry_msgs/msg/detail/accel_with_covariance__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__VehicleKinematicState __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__VehicleKinematicState __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VehicleKinematicState_
{
  using Type = VehicleKinematicState_<ContainerAllocator>;

  explicit VehicleKinematicState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    pose(_init),
    velocity(_init),
    accel(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->front_wheel_angle_rad = 0.0f;
      this->car_yaw = 0.0f;
      this->velocity_yaw = 0.0f;
      this->car_yaw_rate = 0.0f;
      this->velocity_yaw_rate = 0.0f;
      this->speed_mps = 0.0f;
      this->source_status_code = 0;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->child_frame_id = "";
      this->front_wheel_angle_rad = 0.0f;
      this->car_yaw = 0.0f;
      this->velocity_yaw = 0.0f;
      this->car_yaw_rate = 0.0f;
      this->velocity_yaw_rate = 0.0f;
      this->speed_mps = 0.0f;
      this->source_status_code = 0;
    }
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->child_frame_id = "";
    }
  }

  explicit VehicleKinematicState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    child_frame_id(_alloc),
    pose(_alloc, _init),
    velocity(_alloc, _init),
    accel(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->front_wheel_angle_rad = 0.0f;
      this->car_yaw = 0.0f;
      this->velocity_yaw = 0.0f;
      this->car_yaw_rate = 0.0f;
      this->velocity_yaw_rate = 0.0f;
      this->speed_mps = 0.0f;
      this->source_status_code = 0;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->child_frame_id = "";
      this->front_wheel_angle_rad = 0.0f;
      this->car_yaw = 0.0f;
      this->velocity_yaw = 0.0f;
      this->car_yaw_rate = 0.0f;
      this->velocity_yaw_rate = 0.0f;
      this->speed_mps = 0.0f;
      this->source_status_code = 0;
    }
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->child_frame_id = "";
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _child_frame_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _child_frame_id_type child_frame_id;
  using _pose_type =
    geometry_msgs::msg::PoseWithCovariance_<ContainerAllocator>;
  _pose_type pose;
  using _velocity_type =
    geometry_msgs::msg::TwistWithCovariance_<ContainerAllocator>;
  _velocity_type velocity;
  using _accel_type =
    geometry_msgs::msg::AccelWithCovariance_<ContainerAllocator>;
  _accel_type accel;
  using _front_wheel_angle_rad_type =
    float;
  _front_wheel_angle_rad_type front_wheel_angle_rad;
  using _car_yaw_type =
    float;
  _car_yaw_type car_yaw;
  using _velocity_yaw_type =
    float;
  _velocity_yaw_type velocity_yaw;
  using _car_yaw_rate_type =
    float;
  _car_yaw_rate_type car_yaw_rate;
  using _velocity_yaw_rate_type =
    float;
  _velocity_yaw_rate_type velocity_yaw_rate;
  using _speed_mps_type =
    float;
  _speed_mps_type speed_mps;
  using _source_status_code_type =
    uint8_t;
  _source_status_code_type source_status_code;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__child_frame_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->child_frame_id = _arg;
    return *this;
  }
  Type & set__pose(
    const geometry_msgs::msg::PoseWithCovariance_<ContainerAllocator> & _arg)
  {
    this->pose = _arg;
    return *this;
  }
  Type & set__velocity(
    const geometry_msgs::msg::TwistWithCovariance_<ContainerAllocator> & _arg)
  {
    this->velocity = _arg;
    return *this;
  }
  Type & set__accel(
    const geometry_msgs::msg::AccelWithCovariance_<ContainerAllocator> & _arg)
  {
    this->accel = _arg;
    return *this;
  }
  Type & set__front_wheel_angle_rad(
    const float & _arg)
  {
    this->front_wheel_angle_rad = _arg;
    return *this;
  }
  Type & set__car_yaw(
    const float & _arg)
  {
    this->car_yaw = _arg;
    return *this;
  }
  Type & set__velocity_yaw(
    const float & _arg)
  {
    this->velocity_yaw = _arg;
    return *this;
  }
  Type & set__car_yaw_rate(
    const float & _arg)
  {
    this->car_yaw_rate = _arg;
    return *this;
  }
  Type & set__velocity_yaw_rate(
    const float & _arg)
  {
    this->velocity_yaw_rate = _arg;
    return *this;
  }
  Type & set__speed_mps(
    const float & _arg)
  {
    this->speed_mps = _arg;
    return *this;
  }
  Type & set__source_status_code(
    const uint8_t & _arg)
  {
    this->source_status_code = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t SOURCE_POS_BAD =
    0u;
  static constexpr uint8_t SOURCE_SPEED_BAD =
    1u;
  static constexpr uint8_t SOURCE_ACCEL_BAD =
    2u;
  static constexpr uint8_t SOURCE_WHEEL_ANGLE_BAD =
    3u;

  // pointer types
  using RawPtr =
    race_msgs::msg::VehicleKinematicState_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::VehicleKinematicState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleKinematicState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleKinematicState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleKinematicState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleKinematicState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleKinematicState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleKinematicState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleKinematicState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleKinematicState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__VehicleKinematicState
    std::shared_ptr<race_msgs::msg::VehicleKinematicState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__VehicleKinematicState
    std::shared_ptr<race_msgs::msg::VehicleKinematicState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VehicleKinematicState_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->child_frame_id != other.child_frame_id) {
      return false;
    }
    if (this->pose != other.pose) {
      return false;
    }
    if (this->velocity != other.velocity) {
      return false;
    }
    if (this->accel != other.accel) {
      return false;
    }
    if (this->front_wheel_angle_rad != other.front_wheel_angle_rad) {
      return false;
    }
    if (this->car_yaw != other.car_yaw) {
      return false;
    }
    if (this->velocity_yaw != other.velocity_yaw) {
      return false;
    }
    if (this->car_yaw_rate != other.car_yaw_rate) {
      return false;
    }
    if (this->velocity_yaw_rate != other.velocity_yaw_rate) {
      return false;
    }
    if (this->speed_mps != other.speed_mps) {
      return false;
    }
    if (this->source_status_code != other.source_status_code) {
      return false;
    }
    return true;
  }
  bool operator!=(const VehicleKinematicState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VehicleKinematicState_

// alias to use template instance with default allocator
using VehicleKinematicState =
  race_msgs::msg::VehicleKinematicState_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleKinematicState_<ContainerAllocator>::SOURCE_POS_BAD;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleKinematicState_<ContainerAllocator>::SOURCE_SPEED_BAD;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleKinematicState_<ContainerAllocator>::SOURCE_ACCEL_BAD;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleKinematicState_<ContainerAllocator>::SOURCE_WHEEL_ANGLE_BAD;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_KINEMATIC_STATE__STRUCT_HPP_
