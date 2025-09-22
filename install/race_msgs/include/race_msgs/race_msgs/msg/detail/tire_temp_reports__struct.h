// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/TireTempReports.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORTS__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORTS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'tire_temp_rpt_01'
// Member 'tire_temp_rpt_02'
// Member 'tire_temp_rpt_03'
// Member 'tire_temp_rpt_04'
#include "race_msgs/msg/detail/tire_temp_report__struct.h"

/// Struct defined in msg/TireTempReports in the package race_msgs.
typedef struct race_msgs__msg__TireTempReports
{
  builtin_interfaces__msg__Time stamp;
  race_msgs__msg__TireTempReport tire_temp_rpt_01;
  race_msgs__msg__TireTempReport tire_temp_rpt_02;
  race_msgs__msg__TireTempReport tire_temp_rpt_03;
  race_msgs__msg__TireTempReport tire_temp_rpt_04;
} race_msgs__msg__TireTempReports;

// Struct for a sequence of race_msgs__msg__TireTempReports.
typedef struct race_msgs__msg__TireTempReports__Sequence
{
  race_msgs__msg__TireTempReports * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__TireTempReports__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORTS__STRUCT_H_
