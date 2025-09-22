// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/VehicleTelemetry.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/vehicle_telemetry__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "race_msgs/msg/detail/race_control_header__functions.h"
// Member `vehicle_cmd`
#include "race_msgs/msg/detail/vehicle_command__functions.h"
// Member `control_cmd`
#include "race_msgs/msg/detail/vehicle_control_command__functions.h"
// Member `vehicle_status`
#include "race_msgs/msg/detail/vehicle_status__functions.h"
// Member `vks`
#include "race_msgs/msg/detail/vehicle_kinematic_state__functions.h"
// Member `push2pass_rpt`
#include "race_msgs/msg/detail/push2_pass_report__functions.h"
// Member `target_trajectory_cmd`
#include "race_msgs/msg/detail/target_trajectory_command__functions.h"
// Member `gps_fix`
#include "gps_msgs/msg/detail/gps_fix__functions.h"
// Member `imu`
#include "sensor_msgs/msg/detail/imu__functions.h"
// Member `rde_tlm`
#include "race_msgs/msg/detail/rde_telemetry__functions.h"
// Member `rpp_tlm`
#include "race_msgs/msg/detail/rpp_telemetry__functions.h"
// Member `rvc_tlm`
#include "race_msgs/msg/detail/rvc_telemetry__functions.h"
// Member `lf_tire_pressure_rpt`
// Member `lr_tire_pressure_rpt`
// Member `rf_tire_pressure_rpt`
// Member `rr_tire_pressure_rpt`
#include "race_msgs/msg/detail/tire_pressure_report__functions.h"
// Member `tire_temp`
#include "race_msgs/msg/detail/tire_temp_report__functions.h"
// Member `wheel_speed_rpt`
#include "race_msgs/msg/detail/wheel_speed_report__functions.h"
// Member `wheel_potentiometer_rpt`
#include "race_msgs/msg/detail/wheel_potentiometer_report__functions.h"
// Member `wheel_strain_gauge_rpt`
#include "race_msgs/msg/detail/wheel_strain_gauge_report__functions.h"
// Member `engine_rpt`
#include "race_msgs/msg/detail/engine_report__functions.h"
// Member `steering_rpt`
#include "race_msgs/msg/detail/steering_report__functions.h"
// Member `brake_rpt`
#include "race_msgs/msg/detail/brake_report__functions.h"
// Member `throttle_rpt`
#include "race_msgs/msg/detail/throttle_report__functions.h"
// Member `engine_pressures_rpt`
#include "race_msgs/msg/detail/engine_pressures_report__functions.h"
// Member `ride_height_rpt`
#include "race_msgs/msg/detail/ride_height_report__functions.h"
// Member `do_misc_rpt`
#include "race_msgs/msg/detail/misc_report__functions.h"
// Member `fault_rpt`
#include "race_msgs/msg/detail/fault_report__functions.h"
// Member `rof_rpt`
#include "race_msgs/msg/detail/race_control_rest_of_field__functions.h"
// Member `slip_rpt`
#include "race_msgs/msg/detail/slip_angle_report__functions.h"
// Member `perception_telemetry`
#include "race_msgs/msg/detail/perception_telemetry__functions.h"
// Member `perception_health_telemetry`
#include "race_msgs/msg/detail/perception_health_telemetry__functions.h"
// Member `tracked_objects`
#include "vision_msgs/msg/detail/detection3_d_array__functions.h"

bool
race_msgs__msg__VehicleTelemetry__init(race_msgs__msg__VehicleTelemetry * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!race_msgs__msg__RaceControlHeader__init(&msg->header)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // version_number
  // vehicle_cmd
  if (!race_msgs__msg__VehicleCommand__init(&msg->vehicle_cmd)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // control_cmd
  if (!race_msgs__msg__VehicleControlCommand__init(&msg->control_cmd)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // vehicle_status
  if (!race_msgs__msg__VehicleStatus__init(&msg->vehicle_status)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // vks
  if (!race_msgs__msg__VehicleKinematicState__init(&msg->vks)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // push2pass_rpt
  if (!race_msgs__msg__Push2PassReport__init(&msg->push2pass_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // target_trajectory_cmd
  if (!race_msgs__msg__TargetTrajectoryCommand__init(&msg->target_trajectory_cmd)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // gps_fix
  if (!gps_msgs__msg__GPSFix__init(&msg->gps_fix)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // imu
  if (!sensor_msgs__msg__Imu__init(&msg->imu)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // rde_tlm
  if (!race_msgs__msg__RdeTelemetry__init(&msg->rde_tlm)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // rpp_tlm
  if (!race_msgs__msg__RppTelemetry__init(&msg->rpp_tlm)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // rvc_tlm
  if (!race_msgs__msg__RvcTelemetry__init(&msg->rvc_tlm)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // lf_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__init(&msg->lf_tire_pressure_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // lr_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__init(&msg->lr_tire_pressure_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // rf_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__init(&msg->rf_tire_pressure_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // rr_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__init(&msg->rr_tire_pressure_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // tire_temp
  if (!race_msgs__msg__TireTempReport__init(&msg->tire_temp)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // wheel_speed_rpt
  if (!race_msgs__msg__WheelSpeedReport__init(&msg->wheel_speed_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // wheel_potentiometer_rpt
  if (!race_msgs__msg__WheelPotentiometerReport__init(&msg->wheel_potentiometer_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // wheel_strain_gauge_rpt
  if (!race_msgs__msg__WheelStrainGaugeReport__init(&msg->wheel_strain_gauge_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // engine_rpt
  if (!race_msgs__msg__EngineReport__init(&msg->engine_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // steering_rpt
  if (!race_msgs__msg__SteeringReport__init(&msg->steering_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // brake_rpt
  if (!race_msgs__msg__BrakeReport__init(&msg->brake_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // throttle_rpt
  if (!race_msgs__msg__ThrottleReport__init(&msg->throttle_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // engine_pressures_rpt
  if (!race_msgs__msg__EnginePressuresReport__init(&msg->engine_pressures_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // ride_height_rpt
  if (!race_msgs__msg__RideHeightReport__init(&msg->ride_height_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // do_misc_rpt
  if (!race_msgs__msg__MiscReport__init(&msg->do_misc_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // fault_rpt
  if (!race_msgs__msg__FaultReport__init(&msg->fault_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // rof_rpt
  if (!race_msgs__msg__RaceControlRestOfField__init(&msg->rof_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // slip_rpt
  if (!race_msgs__msg__SlipAngleReport__init(&msg->slip_rpt)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // lap_time
  // long_error
  // yaw_error
  // commanded_yaw
  // perception_telemetry
  if (!race_msgs__msg__PerceptionTelemetry__init(&msg->perception_telemetry)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // perception_health_telemetry
  if (!race_msgs__msg__PerceptionHealthTelemetry__init(&msg->perception_health_telemetry)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  // tracked_objects
  if (!vision_msgs__msg__Detection3DArray__init(&msg->tracked_objects)) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
    return false;
  }
  return true;
}

void
race_msgs__msg__VehicleTelemetry__fini(race_msgs__msg__VehicleTelemetry * msg)
{
  if (!msg) {
    return;
  }
  // header
  race_msgs__msg__RaceControlHeader__fini(&msg->header);
  // version_number
  // vehicle_cmd
  race_msgs__msg__VehicleCommand__fini(&msg->vehicle_cmd);
  // control_cmd
  race_msgs__msg__VehicleControlCommand__fini(&msg->control_cmd);
  // vehicle_status
  race_msgs__msg__VehicleStatus__fini(&msg->vehicle_status);
  // vks
  race_msgs__msg__VehicleKinematicState__fini(&msg->vks);
  // push2pass_rpt
  race_msgs__msg__Push2PassReport__fini(&msg->push2pass_rpt);
  // target_trajectory_cmd
  race_msgs__msg__TargetTrajectoryCommand__fini(&msg->target_trajectory_cmd);
  // gps_fix
  gps_msgs__msg__GPSFix__fini(&msg->gps_fix);
  // imu
  sensor_msgs__msg__Imu__fini(&msg->imu);
  // rde_tlm
  race_msgs__msg__RdeTelemetry__fini(&msg->rde_tlm);
  // rpp_tlm
  race_msgs__msg__RppTelemetry__fini(&msg->rpp_tlm);
  // rvc_tlm
  race_msgs__msg__RvcTelemetry__fini(&msg->rvc_tlm);
  // lf_tire_pressure_rpt
  race_msgs__msg__TirePressureReport__fini(&msg->lf_tire_pressure_rpt);
  // lr_tire_pressure_rpt
  race_msgs__msg__TirePressureReport__fini(&msg->lr_tire_pressure_rpt);
  // rf_tire_pressure_rpt
  race_msgs__msg__TirePressureReport__fini(&msg->rf_tire_pressure_rpt);
  // rr_tire_pressure_rpt
  race_msgs__msg__TirePressureReport__fini(&msg->rr_tire_pressure_rpt);
  // tire_temp
  race_msgs__msg__TireTempReport__fini(&msg->tire_temp);
  // wheel_speed_rpt
  race_msgs__msg__WheelSpeedReport__fini(&msg->wheel_speed_rpt);
  // wheel_potentiometer_rpt
  race_msgs__msg__WheelPotentiometerReport__fini(&msg->wheel_potentiometer_rpt);
  // wheel_strain_gauge_rpt
  race_msgs__msg__WheelStrainGaugeReport__fini(&msg->wheel_strain_gauge_rpt);
  // engine_rpt
  race_msgs__msg__EngineReport__fini(&msg->engine_rpt);
  // steering_rpt
  race_msgs__msg__SteeringReport__fini(&msg->steering_rpt);
  // brake_rpt
  race_msgs__msg__BrakeReport__fini(&msg->brake_rpt);
  // throttle_rpt
  race_msgs__msg__ThrottleReport__fini(&msg->throttle_rpt);
  // engine_pressures_rpt
  race_msgs__msg__EnginePressuresReport__fini(&msg->engine_pressures_rpt);
  // ride_height_rpt
  race_msgs__msg__RideHeightReport__fini(&msg->ride_height_rpt);
  // do_misc_rpt
  race_msgs__msg__MiscReport__fini(&msg->do_misc_rpt);
  // fault_rpt
  race_msgs__msg__FaultReport__fini(&msg->fault_rpt);
  // rof_rpt
  race_msgs__msg__RaceControlRestOfField__fini(&msg->rof_rpt);
  // slip_rpt
  race_msgs__msg__SlipAngleReport__fini(&msg->slip_rpt);
  // lap_time
  // long_error
  // yaw_error
  // commanded_yaw
  // perception_telemetry
  race_msgs__msg__PerceptionTelemetry__fini(&msg->perception_telemetry);
  // perception_health_telemetry
  race_msgs__msg__PerceptionHealthTelemetry__fini(&msg->perception_health_telemetry);
  // tracked_objects
  vision_msgs__msg__Detection3DArray__fini(&msg->tracked_objects);
}

bool
race_msgs__msg__VehicleTelemetry__are_equal(const race_msgs__msg__VehicleTelemetry * lhs, const race_msgs__msg__VehicleTelemetry * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!race_msgs__msg__RaceControlHeader__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // version_number
  if (lhs->version_number != rhs->version_number) {
    return false;
  }
  // vehicle_cmd
  if (!race_msgs__msg__VehicleCommand__are_equal(
      &(lhs->vehicle_cmd), &(rhs->vehicle_cmd)))
  {
    return false;
  }
  // control_cmd
  if (!race_msgs__msg__VehicleControlCommand__are_equal(
      &(lhs->control_cmd), &(rhs->control_cmd)))
  {
    return false;
  }
  // vehicle_status
  if (!race_msgs__msg__VehicleStatus__are_equal(
      &(lhs->vehicle_status), &(rhs->vehicle_status)))
  {
    return false;
  }
  // vks
  if (!race_msgs__msg__VehicleKinematicState__are_equal(
      &(lhs->vks), &(rhs->vks)))
  {
    return false;
  }
  // push2pass_rpt
  if (!race_msgs__msg__Push2PassReport__are_equal(
      &(lhs->push2pass_rpt), &(rhs->push2pass_rpt)))
  {
    return false;
  }
  // target_trajectory_cmd
  if (!race_msgs__msg__TargetTrajectoryCommand__are_equal(
      &(lhs->target_trajectory_cmd), &(rhs->target_trajectory_cmd)))
  {
    return false;
  }
  // gps_fix
  if (!gps_msgs__msg__GPSFix__are_equal(
      &(lhs->gps_fix), &(rhs->gps_fix)))
  {
    return false;
  }
  // imu
  if (!sensor_msgs__msg__Imu__are_equal(
      &(lhs->imu), &(rhs->imu)))
  {
    return false;
  }
  // rde_tlm
  if (!race_msgs__msg__RdeTelemetry__are_equal(
      &(lhs->rde_tlm), &(rhs->rde_tlm)))
  {
    return false;
  }
  // rpp_tlm
  if (!race_msgs__msg__RppTelemetry__are_equal(
      &(lhs->rpp_tlm), &(rhs->rpp_tlm)))
  {
    return false;
  }
  // rvc_tlm
  if (!race_msgs__msg__RvcTelemetry__are_equal(
      &(lhs->rvc_tlm), &(rhs->rvc_tlm)))
  {
    return false;
  }
  // lf_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__are_equal(
      &(lhs->lf_tire_pressure_rpt), &(rhs->lf_tire_pressure_rpt)))
  {
    return false;
  }
  // lr_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__are_equal(
      &(lhs->lr_tire_pressure_rpt), &(rhs->lr_tire_pressure_rpt)))
  {
    return false;
  }
  // rf_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__are_equal(
      &(lhs->rf_tire_pressure_rpt), &(rhs->rf_tire_pressure_rpt)))
  {
    return false;
  }
  // rr_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__are_equal(
      &(lhs->rr_tire_pressure_rpt), &(rhs->rr_tire_pressure_rpt)))
  {
    return false;
  }
  // tire_temp
  if (!race_msgs__msg__TireTempReport__are_equal(
      &(lhs->tire_temp), &(rhs->tire_temp)))
  {
    return false;
  }
  // wheel_speed_rpt
  if (!race_msgs__msg__WheelSpeedReport__are_equal(
      &(lhs->wheel_speed_rpt), &(rhs->wheel_speed_rpt)))
  {
    return false;
  }
  // wheel_potentiometer_rpt
  if (!race_msgs__msg__WheelPotentiometerReport__are_equal(
      &(lhs->wheel_potentiometer_rpt), &(rhs->wheel_potentiometer_rpt)))
  {
    return false;
  }
  // wheel_strain_gauge_rpt
  if (!race_msgs__msg__WheelStrainGaugeReport__are_equal(
      &(lhs->wheel_strain_gauge_rpt), &(rhs->wheel_strain_gauge_rpt)))
  {
    return false;
  }
  // engine_rpt
  if (!race_msgs__msg__EngineReport__are_equal(
      &(lhs->engine_rpt), &(rhs->engine_rpt)))
  {
    return false;
  }
  // steering_rpt
  if (!race_msgs__msg__SteeringReport__are_equal(
      &(lhs->steering_rpt), &(rhs->steering_rpt)))
  {
    return false;
  }
  // brake_rpt
  if (!race_msgs__msg__BrakeReport__are_equal(
      &(lhs->brake_rpt), &(rhs->brake_rpt)))
  {
    return false;
  }
  // throttle_rpt
  if (!race_msgs__msg__ThrottleReport__are_equal(
      &(lhs->throttle_rpt), &(rhs->throttle_rpt)))
  {
    return false;
  }
  // engine_pressures_rpt
  if (!race_msgs__msg__EnginePressuresReport__are_equal(
      &(lhs->engine_pressures_rpt), &(rhs->engine_pressures_rpt)))
  {
    return false;
  }
  // ride_height_rpt
  if (!race_msgs__msg__RideHeightReport__are_equal(
      &(lhs->ride_height_rpt), &(rhs->ride_height_rpt)))
  {
    return false;
  }
  // do_misc_rpt
  if (!race_msgs__msg__MiscReport__are_equal(
      &(lhs->do_misc_rpt), &(rhs->do_misc_rpt)))
  {
    return false;
  }
  // fault_rpt
  if (!race_msgs__msg__FaultReport__are_equal(
      &(lhs->fault_rpt), &(rhs->fault_rpt)))
  {
    return false;
  }
  // rof_rpt
  if (!race_msgs__msg__RaceControlRestOfField__are_equal(
      &(lhs->rof_rpt), &(rhs->rof_rpt)))
  {
    return false;
  }
  // slip_rpt
  if (!race_msgs__msg__SlipAngleReport__are_equal(
      &(lhs->slip_rpt), &(rhs->slip_rpt)))
  {
    return false;
  }
  // lap_time
  if (lhs->lap_time != rhs->lap_time) {
    return false;
  }
  // long_error
  if (lhs->long_error != rhs->long_error) {
    return false;
  }
  // yaw_error
  if (lhs->yaw_error != rhs->yaw_error) {
    return false;
  }
  // commanded_yaw
  if (lhs->commanded_yaw != rhs->commanded_yaw) {
    return false;
  }
  // perception_telemetry
  if (!race_msgs__msg__PerceptionTelemetry__are_equal(
      &(lhs->perception_telemetry), &(rhs->perception_telemetry)))
  {
    return false;
  }
  // perception_health_telemetry
  if (!race_msgs__msg__PerceptionHealthTelemetry__are_equal(
      &(lhs->perception_health_telemetry), &(rhs->perception_health_telemetry)))
  {
    return false;
  }
  // tracked_objects
  if (!vision_msgs__msg__Detection3DArray__are_equal(
      &(lhs->tracked_objects), &(rhs->tracked_objects)))
  {
    return false;
  }
  return true;
}

bool
race_msgs__msg__VehicleTelemetry__copy(
  const race_msgs__msg__VehicleTelemetry * input,
  race_msgs__msg__VehicleTelemetry * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!race_msgs__msg__RaceControlHeader__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // version_number
  output->version_number = input->version_number;
  // vehicle_cmd
  if (!race_msgs__msg__VehicleCommand__copy(
      &(input->vehicle_cmd), &(output->vehicle_cmd)))
  {
    return false;
  }
  // control_cmd
  if (!race_msgs__msg__VehicleControlCommand__copy(
      &(input->control_cmd), &(output->control_cmd)))
  {
    return false;
  }
  // vehicle_status
  if (!race_msgs__msg__VehicleStatus__copy(
      &(input->vehicle_status), &(output->vehicle_status)))
  {
    return false;
  }
  // vks
  if (!race_msgs__msg__VehicleKinematicState__copy(
      &(input->vks), &(output->vks)))
  {
    return false;
  }
  // push2pass_rpt
  if (!race_msgs__msg__Push2PassReport__copy(
      &(input->push2pass_rpt), &(output->push2pass_rpt)))
  {
    return false;
  }
  // target_trajectory_cmd
  if (!race_msgs__msg__TargetTrajectoryCommand__copy(
      &(input->target_trajectory_cmd), &(output->target_trajectory_cmd)))
  {
    return false;
  }
  // gps_fix
  if (!gps_msgs__msg__GPSFix__copy(
      &(input->gps_fix), &(output->gps_fix)))
  {
    return false;
  }
  // imu
  if (!sensor_msgs__msg__Imu__copy(
      &(input->imu), &(output->imu)))
  {
    return false;
  }
  // rde_tlm
  if (!race_msgs__msg__RdeTelemetry__copy(
      &(input->rde_tlm), &(output->rde_tlm)))
  {
    return false;
  }
  // rpp_tlm
  if (!race_msgs__msg__RppTelemetry__copy(
      &(input->rpp_tlm), &(output->rpp_tlm)))
  {
    return false;
  }
  // rvc_tlm
  if (!race_msgs__msg__RvcTelemetry__copy(
      &(input->rvc_tlm), &(output->rvc_tlm)))
  {
    return false;
  }
  // lf_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__copy(
      &(input->lf_tire_pressure_rpt), &(output->lf_tire_pressure_rpt)))
  {
    return false;
  }
  // lr_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__copy(
      &(input->lr_tire_pressure_rpt), &(output->lr_tire_pressure_rpt)))
  {
    return false;
  }
  // rf_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__copy(
      &(input->rf_tire_pressure_rpt), &(output->rf_tire_pressure_rpt)))
  {
    return false;
  }
  // rr_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__copy(
      &(input->rr_tire_pressure_rpt), &(output->rr_tire_pressure_rpt)))
  {
    return false;
  }
  // tire_temp
  if (!race_msgs__msg__TireTempReport__copy(
      &(input->tire_temp), &(output->tire_temp)))
  {
    return false;
  }
  // wheel_speed_rpt
  if (!race_msgs__msg__WheelSpeedReport__copy(
      &(input->wheel_speed_rpt), &(output->wheel_speed_rpt)))
  {
    return false;
  }
  // wheel_potentiometer_rpt
  if (!race_msgs__msg__WheelPotentiometerReport__copy(
      &(input->wheel_potentiometer_rpt), &(output->wheel_potentiometer_rpt)))
  {
    return false;
  }
  // wheel_strain_gauge_rpt
  if (!race_msgs__msg__WheelStrainGaugeReport__copy(
      &(input->wheel_strain_gauge_rpt), &(output->wheel_strain_gauge_rpt)))
  {
    return false;
  }
  // engine_rpt
  if (!race_msgs__msg__EngineReport__copy(
      &(input->engine_rpt), &(output->engine_rpt)))
  {
    return false;
  }
  // steering_rpt
  if (!race_msgs__msg__SteeringReport__copy(
      &(input->steering_rpt), &(output->steering_rpt)))
  {
    return false;
  }
  // brake_rpt
  if (!race_msgs__msg__BrakeReport__copy(
      &(input->brake_rpt), &(output->brake_rpt)))
  {
    return false;
  }
  // throttle_rpt
  if (!race_msgs__msg__ThrottleReport__copy(
      &(input->throttle_rpt), &(output->throttle_rpt)))
  {
    return false;
  }
  // engine_pressures_rpt
  if (!race_msgs__msg__EnginePressuresReport__copy(
      &(input->engine_pressures_rpt), &(output->engine_pressures_rpt)))
  {
    return false;
  }
  // ride_height_rpt
  if (!race_msgs__msg__RideHeightReport__copy(
      &(input->ride_height_rpt), &(output->ride_height_rpt)))
  {
    return false;
  }
  // do_misc_rpt
  if (!race_msgs__msg__MiscReport__copy(
      &(input->do_misc_rpt), &(output->do_misc_rpt)))
  {
    return false;
  }
  // fault_rpt
  if (!race_msgs__msg__FaultReport__copy(
      &(input->fault_rpt), &(output->fault_rpt)))
  {
    return false;
  }
  // rof_rpt
  if (!race_msgs__msg__RaceControlRestOfField__copy(
      &(input->rof_rpt), &(output->rof_rpt)))
  {
    return false;
  }
  // slip_rpt
  if (!race_msgs__msg__SlipAngleReport__copy(
      &(input->slip_rpt), &(output->slip_rpt)))
  {
    return false;
  }
  // lap_time
  output->lap_time = input->lap_time;
  // long_error
  output->long_error = input->long_error;
  // yaw_error
  output->yaw_error = input->yaw_error;
  // commanded_yaw
  output->commanded_yaw = input->commanded_yaw;
  // perception_telemetry
  if (!race_msgs__msg__PerceptionTelemetry__copy(
      &(input->perception_telemetry), &(output->perception_telemetry)))
  {
    return false;
  }
  // perception_health_telemetry
  if (!race_msgs__msg__PerceptionHealthTelemetry__copy(
      &(input->perception_health_telemetry), &(output->perception_health_telemetry)))
  {
    return false;
  }
  // tracked_objects
  if (!vision_msgs__msg__Detection3DArray__copy(
      &(input->tracked_objects), &(output->tracked_objects)))
  {
    return false;
  }
  return true;
}

race_msgs__msg__VehicleTelemetry *
race_msgs__msg__VehicleTelemetry__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleTelemetry * msg = (race_msgs__msg__VehicleTelemetry *)allocator.allocate(sizeof(race_msgs__msg__VehicleTelemetry), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__VehicleTelemetry));
  bool success = race_msgs__msg__VehicleTelemetry__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__VehicleTelemetry__destroy(race_msgs__msg__VehicleTelemetry * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__VehicleTelemetry__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__VehicleTelemetry__Sequence__init(race_msgs__msg__VehicleTelemetry__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleTelemetry * data = NULL;

  if (size) {
    data = (race_msgs__msg__VehicleTelemetry *)allocator.zero_allocate(size, sizeof(race_msgs__msg__VehicleTelemetry), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__VehicleTelemetry__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__VehicleTelemetry__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
race_msgs__msg__VehicleTelemetry__Sequence__fini(race_msgs__msg__VehicleTelemetry__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      race_msgs__msg__VehicleTelemetry__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

race_msgs__msg__VehicleTelemetry__Sequence *
race_msgs__msg__VehicleTelemetry__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleTelemetry__Sequence * array = (race_msgs__msg__VehicleTelemetry__Sequence *)allocator.allocate(sizeof(race_msgs__msg__VehicleTelemetry__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__VehicleTelemetry__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__VehicleTelemetry__Sequence__destroy(race_msgs__msg__VehicleTelemetry__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__VehicleTelemetry__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__VehicleTelemetry__Sequence__are_equal(const race_msgs__msg__VehicleTelemetry__Sequence * lhs, const race_msgs__msg__VehicleTelemetry__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__VehicleTelemetry__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__VehicleTelemetry__Sequence__copy(
  const race_msgs__msg__VehicleTelemetry__Sequence * input,
  race_msgs__msg__VehicleTelemetry__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__VehicleTelemetry);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__VehicleTelemetry * data =
      (race_msgs__msg__VehicleTelemetry *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__VehicleTelemetry__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__VehicleTelemetry__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__VehicleTelemetry__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
