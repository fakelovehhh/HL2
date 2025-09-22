// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/TireReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TIRE_REPORT__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__TIRE_REPORT__STRUCT_H_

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
// Member 'fl_tire_temp_rpt'
// Member 'fr_tire_temp_rpt'
// Member 'rl_tire_temp_rpt'
// Member 'rr_tire_temp_rpt'
#include "race_msgs/msg/detail/tire_temp_reports__struct.h"
// Member 'fl_tire_pressure_rpt'
// Member 'fr_tire_pressure_rpt'
// Member 'rl_tire_pressure_rpt'
// Member 'rr_tire_pressure_rpt'
#include "race_msgs/msg/detail/tire_pressure_report__struct.h"
// Member 'wheel_potentiometer_rpt'
#include "race_msgs/msg/detail/wheel_potentiometer_report__struct.h"
// Member 'wheel_strain_gauge_rpt'
#include "race_msgs/msg/detail/wheel_strain_gauge_report__struct.h"

/// Struct defined in msg/TireReport in the package race_msgs.
typedef struct race_msgs__msg__TireReport
{
  builtin_interfaces__msg__Time stamp;
  race_msgs__msg__TireTempReports fl_tire_temp_rpt;
  race_msgs__msg__TireTempReports fr_tire_temp_rpt;
  race_msgs__msg__TireTempReports rl_tire_temp_rpt;
  race_msgs__msg__TireTempReports rr_tire_temp_rpt;
  race_msgs__msg__TirePressureReport fl_tire_pressure_rpt;
  race_msgs__msg__TirePressureReport fr_tire_pressure_rpt;
  race_msgs__msg__TirePressureReport rl_tire_pressure_rpt;
  race_msgs__msg__TirePressureReport rr_tire_pressure_rpt;
  race_msgs__msg__WheelPotentiometerReport wheel_potentiometer_rpt;
  race_msgs__msg__WheelStrainGaugeReport wheel_strain_gauge_rpt;
} race_msgs__msg__TireReport;

// Struct for a sequence of race_msgs__msg__TireReport.
typedef struct race_msgs__msg__TireReport__Sequence
{
  race_msgs__msg__TireReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__TireReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__TIRE_REPORT__STRUCT_H_
