// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/VehicleFlag.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_FLAG__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_FLAG__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'RED'.
enum
{
  race_msgs__msg__VehicleFlag__RED = 0
};

/// Constant 'GREEN'.
enum
{
  race_msgs__msg__VehicleFlag__GREEN = 1
};

/// Constant 'BLACK'.
enum
{
  race_msgs__msg__VehicleFlag__BLACK = 2
};

/// Constant 'G10'.
enum
{
  race_msgs__msg__VehicleFlag__G10 = 10
};

/// Constant 'G20'.
enum
{
  race_msgs__msg__VehicleFlag__G20 = 20
};

/// Constant 'G40'.
enum
{
  race_msgs__msg__VehicleFlag__G40 = 40
};

/// Constant 'G60'.
enum
{
  race_msgs__msg__VehicleFlag__G60 = 60
};

/// Constant 'G80'.
enum
{
  race_msgs__msg__VehicleFlag__G80 = 80
};

/// Constant 'G100'.
enum
{
  race_msgs__msg__VehicleFlag__G100 = 100
};

/// Struct defined in msg/VehicleFlag in the package race_msgs.
/**
  * Bitfield offsets of source status code
 */
typedef struct race_msgs__msg__VehicleFlag
{
  uint8_t flag;
} race_msgs__msg__VehicleFlag;

// Struct for a sequence of race_msgs__msg__VehicleFlag.
typedef struct race_msgs__msg__VehicleFlag__Sequence
{
  race_msgs__msg__VehicleFlag * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__VehicleFlag__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_FLAG__STRUCT_H_
