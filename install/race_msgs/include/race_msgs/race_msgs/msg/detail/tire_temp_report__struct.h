// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/TireTempReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORT__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORT__STRUCT_H_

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

/// Struct defined in msg/TireTempReport in the package race_msgs.
typedef struct race_msgs__msg__TireTempReport
{
  builtin_interfaces__msg__Time stamp;
  /// Tire Temp (outside)
  float lf_inner_temp;
  float lf_middle_temp;
  float lf_outer_temp;
  float lr_inner_temp;
  float lr_middle_temp;
  float lr_outer_temp;
  float rf_inner_temp;
  float rf_middle_temp;
  float rf_outer_temp;
  float rr_inner_temp;
  float rr_middle_temp;
  float rr_outer_temp;
  /// Carcass Temp (inside)
  float lfc_inner_temp;
  float lfc_middle_temp;
  float lfc_outer_temp;
  float lrc_inner_temp;
  float lrc_middle_temp;
  float lrc_outer_temp;
  float rfc_inner_temp;
  float rfc_middle_temp;
  float rfc_outer_temp;
  float rrc_inner_temp;
  float rrc_middle_temp;
  float rrc_outer_temp;
} race_msgs__msg__TireTempReport;

// Struct for a sequence of race_msgs__msg__TireTempReport.
typedef struct race_msgs__msg__TireTempReport__Sequence
{
  race_msgs__msg__TireTempReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__TireTempReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORT__STRUCT_H_
