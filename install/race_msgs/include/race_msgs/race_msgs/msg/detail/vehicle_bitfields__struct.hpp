// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/VehicleBitfields.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_BITFIELDS__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_BITFIELDS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__VehicleBitfields __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__VehicleBitfields __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VehicleBitfields_
{
  using Type = VehicleBitfields_<ContainerAllocator>;

  explicit VehicleBitfields_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  explicit VehicleBitfields_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  // field types and members
  using _structure_needs_at_least_one_member_type =
    uint8_t;
  _structure_needs_at_least_one_member_type structure_needs_at_least_one_member;


  // constant declarations
  static constexpr uint8_t FLAGS_RED_OFFSET =
    0u;
  static constexpr uint8_t FLAGS_FCY_OFFSET =
    1u;
  static constexpr uint8_t FLAGS_GREEN_OFFSET =
    2u;
  static constexpr uint8_t FLAGS_WGREEN_OFFSET =
    3u;
  static constexpr uint8_t FLAGS_CHECKERED_OFFSET =
    4u;
  static constexpr uint8_t FLAGS_G40_OFFSET =
    5u;
  static constexpr uint8_t FLAGS_G60_OFFSET =
    6u;
  static constexpr uint8_t FLAGS_G80_OFFSET =
    7u;
  static constexpr uint8_t FLAGS_G100_OFFSET =
    8u;
  static constexpr uint8_t FLAGS_G120_OFFSET =
    9u;
  static constexpr uint8_t FLAGS_G130_OFFSET =
    10u;
  static constexpr uint8_t FLAGS_G140_OFFSET =
    11u;
  static constexpr uint8_t FLAGS_G145_OFFSET =
    12u;
  static constexpr uint8_t FLAGS_G150_OFFSET =
    13u;
  static constexpr uint8_t FLAGS_G155_OFFSET =
    14u;
  static constexpr uint8_t FLAGS_G160_OFFSET =
    15u;
  static constexpr uint8_t FLAGS_G165_OFFSET =
    16u;
  static constexpr uint8_t FLAGS_G170_OFFSET =
    17u;
  static constexpr uint8_t FLAGS_G175_OFFSET =
    18u;
  static constexpr uint8_t FLAGS_G180_OFFSET =
    19u;
  static constexpr uint8_t FLAGS_G185_OFFSET =
    20u;
  static constexpr uint8_t FLAGS_G190_OFFSET =
    21u;
  static constexpr uint8_t FLAGS_ORANGE_OFFSET =
    22u;
  static constexpr uint8_t FLAGS_YELLOW_OFFSET =
    23u;
  static constexpr uint8_t FLAGS_STOP_OFFSET =
    24u;
  static constexpr uint8_t FLAGS_BLACK_OFFSET =
    25u;
  static constexpr uint8_t FLAGS_PURPLE_OFFSET =
    26u;
  static constexpr uint8_t FLAGS_BLUE_OFFSET =
    27u;
  static constexpr uint8_t FLAGS_DEFENDER_OFFSET =
    28u;
  static constexpr uint8_t FLAGS_ATTACKER_OFFSET =
    29u;
  static constexpr uint8_t FLAGS_EKILL_OFFSET =
    30u;
  static constexpr uint8_t POSITION_CMD_EXIT_PIT_OFFSET =
    0u;
  static constexpr uint8_t POSITION_CMD_WARMUP_OFFSET =
    1u;
  static constexpr uint8_t POSITION_CMD_FORMUP_OFFSET =
    2u;
  static constexpr uint8_t POSITION_CMD_GO_INSIDE_OFFSET =
    3u;
  static constexpr uint8_t POSITION_CMD_GO_OUTSIDE_OFFSET =
    4u;
  static constexpr uint8_t POSITION_CMD_OVERTAKE_UNDER_CAUTION_OFFSET =
    5u;
  static constexpr uint8_t POSITION_CMD_ROLLING_START_OFFSET =
    6u;
  static constexpr uint8_t LOCATION_IN_PIT_BOX_AREA_OFFSET =
    0u;
  static constexpr uint8_t LOCATION_IN_PIT_LANE_OFFSET =
    1u;
  static constexpr uint8_t LOCATION_EXITING_PITS_OFFSET =
    2u;
  static constexpr uint8_t LOCATION_ENTERING_PITS_OFFSET =
    3u;
  static constexpr uint8_t LOCATION_ON_TRACK_OFFSET =
    4u;
  static constexpr uint8_t LOCATION_LAST_LAP_OFFSET =
    5u;
  static constexpr uint8_t LOCATION_LAST_LAP_FINISHED_OFFSET =
    6u;
  static constexpr uint8_t LOCATION_IN_GRID_BOX_AREA_OFFSET =
    7u;

  // pointer types
  using RawPtr =
    race_msgs::msg::VehicleBitfields_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::VehicleBitfields_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleBitfields_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleBitfields_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleBitfields_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleBitfields_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleBitfields_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleBitfields_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleBitfields_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleBitfields_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__VehicleBitfields
    std::shared_ptr<race_msgs::msg::VehicleBitfields_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__VehicleBitfields
    std::shared_ptr<race_msgs::msg::VehicleBitfields_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VehicleBitfields_ & other) const
  {
    if (this->structure_needs_at_least_one_member != other.structure_needs_at_least_one_member) {
      return false;
    }
    return true;
  }
  bool operator!=(const VehicleBitfields_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VehicleBitfields_

// alias to use template instance with default allocator
using VehicleBitfields =
  race_msgs::msg::VehicleBitfields_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_RED_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_FCY_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_GREEN_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_WGREEN_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_CHECKERED_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G40_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G60_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G80_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G100_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G120_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G130_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G140_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G145_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G150_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G155_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G160_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G165_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G170_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G175_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G180_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G185_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_G190_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_ORANGE_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_YELLOW_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_STOP_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_BLACK_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_PURPLE_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_BLUE_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_DEFENDER_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_ATTACKER_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::FLAGS_EKILL_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::POSITION_CMD_EXIT_PIT_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::POSITION_CMD_WARMUP_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::POSITION_CMD_FORMUP_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::POSITION_CMD_GO_INSIDE_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::POSITION_CMD_GO_OUTSIDE_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::POSITION_CMD_OVERTAKE_UNDER_CAUTION_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::POSITION_CMD_ROLLING_START_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::LOCATION_IN_PIT_BOX_AREA_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::LOCATION_IN_PIT_LANE_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::LOCATION_EXITING_PITS_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::LOCATION_ENTERING_PITS_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::LOCATION_ON_TRACK_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::LOCATION_LAST_LAP_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::LOCATION_LAST_LAP_FINISHED_OFFSET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t VehicleBitfields_<ContainerAllocator>::LOCATION_IN_GRID_BOX_AREA_OFFSET;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_BITFIELDS__STRUCT_HPP_
