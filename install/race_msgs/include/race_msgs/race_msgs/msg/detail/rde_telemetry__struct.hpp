// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/RdeTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RDE_TELEMETRY__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__RDE_TELEMETRY__STRUCT_HPP_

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
// Member 'trajectory_command'
#include "race_msgs/msg/detail/target_trajectory_command__struct.hpp"
// Member 'tsp_telemetry'
#include "race_msgs/msg/detail/tsp_telemetry__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__RdeTelemetry __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__RdeTelemetry __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RdeTelemetry_
{
  using Type = RdeTelemetry_<ContainerAllocator>;

  explicit RdeTelemetry_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init),
    trajectory_command(_init),
    tsp_telemetry(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0;
      this->y = 0.0;
      this->speed = 0.0;
      this->is_pose_accurate = false;
      this->track_flag = 0;
      this->vehicle_flag = 0;
      this->defender_target_speed = 0.0;
      this->emergency_stop_cmd = false;
      this->joystick_diff = 0.0;
      this->pose_diff = 0.0;
      this->rc_diff = 0.0;
      this->opp_detections_diff = 0.0;
      this->low_level_fault_diff = 0.0;
      this->ttl_index = 0;
      this->track_location = 0;
      this->distance_from_sf = 0.0;
      this->lap_percentage = 0.0;
      this->waypoint_index = 0ull;
      this->num_laps = 0;
      this->lap_time = 0.0;
    }
  }

  explicit RdeTelemetry_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    trajectory_command(_alloc, _init),
    tsp_telemetry(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0;
      this->y = 0.0;
      this->speed = 0.0;
      this->is_pose_accurate = false;
      this->track_flag = 0;
      this->vehicle_flag = 0;
      this->defender_target_speed = 0.0;
      this->emergency_stop_cmd = false;
      this->joystick_diff = 0.0;
      this->pose_diff = 0.0;
      this->rc_diff = 0.0;
      this->opp_detections_diff = 0.0;
      this->low_level_fault_diff = 0.0;
      this->ttl_index = 0;
      this->track_location = 0;
      this->distance_from_sf = 0.0;
      this->lap_percentage = 0.0;
      this->waypoint_index = 0ull;
      this->num_laps = 0;
      this->lap_time = 0.0;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _x_type =
    double;
  _x_type x;
  using _y_type =
    double;
  _y_type y;
  using _speed_type =
    double;
  _speed_type speed;
  using _is_pose_accurate_type =
    bool;
  _is_pose_accurate_type is_pose_accurate;
  using _track_flag_type =
    uint8_t;
  _track_flag_type track_flag;
  using _vehicle_flag_type =
    uint8_t;
  _vehicle_flag_type vehicle_flag;
  using _defender_target_speed_type =
    double;
  _defender_target_speed_type defender_target_speed;
  using _emergency_stop_cmd_type =
    bool;
  _emergency_stop_cmd_type emergency_stop_cmd;
  using _joystick_diff_type =
    double;
  _joystick_diff_type joystick_diff;
  using _pose_diff_type =
    double;
  _pose_diff_type pose_diff;
  using _rc_diff_type =
    double;
  _rc_diff_type rc_diff;
  using _opp_detections_diff_type =
    double;
  _opp_detections_diff_type opp_detections_diff;
  using _low_level_fault_diff_type =
    double;
  _low_level_fault_diff_type low_level_fault_diff;
  using _ttl_index_type =
    uint8_t;
  _ttl_index_type ttl_index;
  using _track_location_type =
    uint8_t;
  _track_location_type track_location;
  using _distance_from_sf_type =
    double;
  _distance_from_sf_type distance_from_sf;
  using _lap_percentage_type =
    double;
  _lap_percentage_type lap_percentage;
  using _waypoint_index_type =
    uint64_t;
  _waypoint_index_type waypoint_index;
  using _num_laps_type =
    uint8_t;
  _num_laps_type num_laps;
  using _lap_time_type =
    double;
  _lap_time_type lap_time;
  using _trajectory_command_type =
    race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator>;
  _trajectory_command_type trajectory_command;
  using _tsp_telemetry_type =
    race_msgs::msg::TspTelemetry_<ContainerAllocator>;
  _tsp_telemetry_type tsp_telemetry;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__x(
    const double & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const double & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__speed(
    const double & _arg)
  {
    this->speed = _arg;
    return *this;
  }
  Type & set__is_pose_accurate(
    const bool & _arg)
  {
    this->is_pose_accurate = _arg;
    return *this;
  }
  Type & set__track_flag(
    const uint8_t & _arg)
  {
    this->track_flag = _arg;
    return *this;
  }
  Type & set__vehicle_flag(
    const uint8_t & _arg)
  {
    this->vehicle_flag = _arg;
    return *this;
  }
  Type & set__defender_target_speed(
    const double & _arg)
  {
    this->defender_target_speed = _arg;
    return *this;
  }
  Type & set__emergency_stop_cmd(
    const bool & _arg)
  {
    this->emergency_stop_cmd = _arg;
    return *this;
  }
  Type & set__joystick_diff(
    const double & _arg)
  {
    this->joystick_diff = _arg;
    return *this;
  }
  Type & set__pose_diff(
    const double & _arg)
  {
    this->pose_diff = _arg;
    return *this;
  }
  Type & set__rc_diff(
    const double & _arg)
  {
    this->rc_diff = _arg;
    return *this;
  }
  Type & set__opp_detections_diff(
    const double & _arg)
  {
    this->opp_detections_diff = _arg;
    return *this;
  }
  Type & set__low_level_fault_diff(
    const double & _arg)
  {
    this->low_level_fault_diff = _arg;
    return *this;
  }
  Type & set__ttl_index(
    const uint8_t & _arg)
  {
    this->ttl_index = _arg;
    return *this;
  }
  Type & set__track_location(
    const uint8_t & _arg)
  {
    this->track_location = _arg;
    return *this;
  }
  Type & set__distance_from_sf(
    const double & _arg)
  {
    this->distance_from_sf = _arg;
    return *this;
  }
  Type & set__lap_percentage(
    const double & _arg)
  {
    this->lap_percentage = _arg;
    return *this;
  }
  Type & set__waypoint_index(
    const uint64_t & _arg)
  {
    this->waypoint_index = _arg;
    return *this;
  }
  Type & set__num_laps(
    const uint8_t & _arg)
  {
    this->num_laps = _arg;
    return *this;
  }
  Type & set__lap_time(
    const double & _arg)
  {
    this->lap_time = _arg;
    return *this;
  }
  Type & set__trajectory_command(
    const race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator> & _arg)
  {
    this->trajectory_command = _arg;
    return *this;
  }
  Type & set__tsp_telemetry(
    const race_msgs::msg::TspTelemetry_<ContainerAllocator> & _arg)
  {
    this->tsp_telemetry = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::RdeTelemetry_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::RdeTelemetry_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::RdeTelemetry_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::RdeTelemetry_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RdeTelemetry_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RdeTelemetry_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RdeTelemetry_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RdeTelemetry_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::RdeTelemetry_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::RdeTelemetry_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__RdeTelemetry
    std::shared_ptr<race_msgs::msg::RdeTelemetry_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__RdeTelemetry
    std::shared_ptr<race_msgs::msg::RdeTelemetry_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RdeTelemetry_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->speed != other.speed) {
      return false;
    }
    if (this->is_pose_accurate != other.is_pose_accurate) {
      return false;
    }
    if (this->track_flag != other.track_flag) {
      return false;
    }
    if (this->vehicle_flag != other.vehicle_flag) {
      return false;
    }
    if (this->defender_target_speed != other.defender_target_speed) {
      return false;
    }
    if (this->emergency_stop_cmd != other.emergency_stop_cmd) {
      return false;
    }
    if (this->joystick_diff != other.joystick_diff) {
      return false;
    }
    if (this->pose_diff != other.pose_diff) {
      return false;
    }
    if (this->rc_diff != other.rc_diff) {
      return false;
    }
    if (this->opp_detections_diff != other.opp_detections_diff) {
      return false;
    }
    if (this->low_level_fault_diff != other.low_level_fault_diff) {
      return false;
    }
    if (this->ttl_index != other.ttl_index) {
      return false;
    }
    if (this->track_location != other.track_location) {
      return false;
    }
    if (this->distance_from_sf != other.distance_from_sf) {
      return false;
    }
    if (this->lap_percentage != other.lap_percentage) {
      return false;
    }
    if (this->waypoint_index != other.waypoint_index) {
      return false;
    }
    if (this->num_laps != other.num_laps) {
      return false;
    }
    if (this->lap_time != other.lap_time) {
      return false;
    }
    if (this->trajectory_command != other.trajectory_command) {
      return false;
    }
    if (this->tsp_telemetry != other.tsp_telemetry) {
      return false;
    }
    return true;
  }
  bool operator!=(const RdeTelemetry_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RdeTelemetry_

// alias to use template instance with default allocator
using RdeTelemetry =
  race_msgs::msg::RdeTelemetry_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RDE_TELEMETRY__STRUCT_HPP_
