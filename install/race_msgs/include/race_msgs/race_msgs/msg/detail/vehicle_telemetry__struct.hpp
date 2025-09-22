// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/VehicleTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_TELEMETRY__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_TELEMETRY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "race_msgs/msg/detail/race_control_header__struct.hpp"
// Member 'vehicle_cmd'
#include "race_msgs/msg/detail/vehicle_command__struct.hpp"
// Member 'control_cmd'
#include "race_msgs/msg/detail/vehicle_control_command__struct.hpp"
// Member 'vehicle_status'
#include "race_msgs/msg/detail/vehicle_status__struct.hpp"
// Member 'vks'
#include "race_msgs/msg/detail/vehicle_kinematic_state__struct.hpp"
// Member 'push2pass_rpt'
#include "race_msgs/msg/detail/push2_pass_report__struct.hpp"
// Member 'target_trajectory_cmd'
#include "race_msgs/msg/detail/target_trajectory_command__struct.hpp"
// Member 'gps_fix'
#include "gps_msgs/msg/detail/gps_fix__struct.hpp"
// Member 'imu'
#include "sensor_msgs/msg/detail/imu__struct.hpp"
// Member 'rde_tlm'
#include "race_msgs/msg/detail/rde_telemetry__struct.hpp"
// Member 'rpp_tlm'
#include "race_msgs/msg/detail/rpp_telemetry__struct.hpp"
// Member 'rvc_tlm'
#include "race_msgs/msg/detail/rvc_telemetry__struct.hpp"
// Member 'lf_tire_pressure_rpt'
// Member 'lr_tire_pressure_rpt'
// Member 'rf_tire_pressure_rpt'
// Member 'rr_tire_pressure_rpt'
#include "race_msgs/msg/detail/tire_pressure_report__struct.hpp"
// Member 'tire_temp'
#include "race_msgs/msg/detail/tire_temp_report__struct.hpp"
// Member 'wheel_speed_rpt'
#include "race_msgs/msg/detail/wheel_speed_report__struct.hpp"
// Member 'wheel_potentiometer_rpt'
#include "race_msgs/msg/detail/wheel_potentiometer_report__struct.hpp"
// Member 'wheel_strain_gauge_rpt'
#include "race_msgs/msg/detail/wheel_strain_gauge_report__struct.hpp"
// Member 'engine_rpt'
#include "race_msgs/msg/detail/engine_report__struct.hpp"
// Member 'steering_rpt'
#include "race_msgs/msg/detail/steering_report__struct.hpp"
// Member 'brake_rpt'
#include "race_msgs/msg/detail/brake_report__struct.hpp"
// Member 'throttle_rpt'
#include "race_msgs/msg/detail/throttle_report__struct.hpp"
// Member 'engine_pressures_rpt'
#include "race_msgs/msg/detail/engine_pressures_report__struct.hpp"
// Member 'ride_height_rpt'
#include "race_msgs/msg/detail/ride_height_report__struct.hpp"
// Member 'do_misc_rpt'
#include "race_msgs/msg/detail/misc_report__struct.hpp"
// Member 'fault_rpt'
#include "race_msgs/msg/detail/fault_report__struct.hpp"
// Member 'rof_rpt'
#include "race_msgs/msg/detail/race_control_rest_of_field__struct.hpp"
// Member 'slip_rpt'
#include "race_msgs/msg/detail/slip_angle_report__struct.hpp"
// Member 'perception_telemetry'
#include "race_msgs/msg/detail/perception_telemetry__struct.hpp"
// Member 'perception_health_telemetry'
#include "race_msgs/msg/detail/perception_health_telemetry__struct.hpp"
// Member 'tracked_objects'
#include "vision_msgs/msg/detail/detection3_d_array__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__VehicleTelemetry __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__VehicleTelemetry __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VehicleTelemetry_
{
  using Type = VehicleTelemetry_<ContainerAllocator>;

  explicit VehicleTelemetry_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    vehicle_cmd(_init),
    control_cmd(_init),
    vehicle_status(_init),
    vks(_init),
    push2pass_rpt(_init),
    target_trajectory_cmd(_init),
    gps_fix(_init),
    imu(_init),
    rde_tlm(_init),
    rpp_tlm(_init),
    rvc_tlm(_init),
    lf_tire_pressure_rpt(_init),
    lr_tire_pressure_rpt(_init),
    rf_tire_pressure_rpt(_init),
    rr_tire_pressure_rpt(_init),
    tire_temp(_init),
    wheel_speed_rpt(_init),
    wheel_potentiometer_rpt(_init),
    wheel_strain_gauge_rpt(_init),
    engine_rpt(_init),
    steering_rpt(_init),
    brake_rpt(_init),
    throttle_rpt(_init),
    engine_pressures_rpt(_init),
    ride_height_rpt(_init),
    do_misc_rpt(_init),
    fault_rpt(_init),
    rof_rpt(_init),
    slip_rpt(_init),
    perception_telemetry(_init),
    perception_health_telemetry(_init),
    tracked_objects(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->version_number = 0;
      this->lap_time = 0.0;
      this->long_error = 0.0f;
      this->yaw_error = 0.0f;
      this->commanded_yaw = 0.0f;
    }
  }

  explicit VehicleTelemetry_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    vehicle_cmd(_alloc, _init),
    control_cmd(_alloc, _init),
    vehicle_status(_alloc, _init),
    vks(_alloc, _init),
    push2pass_rpt(_alloc, _init),
    target_trajectory_cmd(_alloc, _init),
    gps_fix(_alloc, _init),
    imu(_alloc, _init),
    rde_tlm(_alloc, _init),
    rpp_tlm(_alloc, _init),
    rvc_tlm(_alloc, _init),
    lf_tire_pressure_rpt(_alloc, _init),
    lr_tire_pressure_rpt(_alloc, _init),
    rf_tire_pressure_rpt(_alloc, _init),
    rr_tire_pressure_rpt(_alloc, _init),
    tire_temp(_alloc, _init),
    wheel_speed_rpt(_alloc, _init),
    wheel_potentiometer_rpt(_alloc, _init),
    wheel_strain_gauge_rpt(_alloc, _init),
    engine_rpt(_alloc, _init),
    steering_rpt(_alloc, _init),
    brake_rpt(_alloc, _init),
    throttle_rpt(_alloc, _init),
    engine_pressures_rpt(_alloc, _init),
    ride_height_rpt(_alloc, _init),
    do_misc_rpt(_alloc, _init),
    fault_rpt(_alloc, _init),
    rof_rpt(_alloc, _init),
    slip_rpt(_alloc, _init),
    perception_telemetry(_alloc, _init),
    perception_health_telemetry(_alloc, _init),
    tracked_objects(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->version_number = 0;
      this->lap_time = 0.0;
      this->long_error = 0.0f;
      this->yaw_error = 0.0f;
      this->commanded_yaw = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    race_msgs::msg::RaceControlHeader_<ContainerAllocator>;
  _header_type header;
  using _version_number_type =
    uint8_t;
  _version_number_type version_number;
  using _vehicle_cmd_type =
    race_msgs::msg::VehicleCommand_<ContainerAllocator>;
  _vehicle_cmd_type vehicle_cmd;
  using _control_cmd_type =
    race_msgs::msg::VehicleControlCommand_<ContainerAllocator>;
  _control_cmd_type control_cmd;
  using _vehicle_status_type =
    race_msgs::msg::VehicleStatus_<ContainerAllocator>;
  _vehicle_status_type vehicle_status;
  using _vks_type =
    race_msgs::msg::VehicleKinematicState_<ContainerAllocator>;
  _vks_type vks;
  using _push2pass_rpt_type =
    race_msgs::msg::Push2PassReport_<ContainerAllocator>;
  _push2pass_rpt_type push2pass_rpt;
  using _target_trajectory_cmd_type =
    race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator>;
  _target_trajectory_cmd_type target_trajectory_cmd;
  using _gps_fix_type =
    gps_msgs::msg::GPSFix_<ContainerAllocator>;
  _gps_fix_type gps_fix;
  using _imu_type =
    sensor_msgs::msg::Imu_<ContainerAllocator>;
  _imu_type imu;
  using _rde_tlm_type =
    race_msgs::msg::RdeTelemetry_<ContainerAllocator>;
  _rde_tlm_type rde_tlm;
  using _rpp_tlm_type =
    race_msgs::msg::RppTelemetry_<ContainerAllocator>;
  _rpp_tlm_type rpp_tlm;
  using _rvc_tlm_type =
    race_msgs::msg::RvcTelemetry_<ContainerAllocator>;
  _rvc_tlm_type rvc_tlm;
  using _lf_tire_pressure_rpt_type =
    race_msgs::msg::TirePressureReport_<ContainerAllocator>;
  _lf_tire_pressure_rpt_type lf_tire_pressure_rpt;
  using _lr_tire_pressure_rpt_type =
    race_msgs::msg::TirePressureReport_<ContainerAllocator>;
  _lr_tire_pressure_rpt_type lr_tire_pressure_rpt;
  using _rf_tire_pressure_rpt_type =
    race_msgs::msg::TirePressureReport_<ContainerAllocator>;
  _rf_tire_pressure_rpt_type rf_tire_pressure_rpt;
  using _rr_tire_pressure_rpt_type =
    race_msgs::msg::TirePressureReport_<ContainerAllocator>;
  _rr_tire_pressure_rpt_type rr_tire_pressure_rpt;
  using _tire_temp_type =
    race_msgs::msg::TireTempReport_<ContainerAllocator>;
  _tire_temp_type tire_temp;
  using _wheel_speed_rpt_type =
    race_msgs::msg::WheelSpeedReport_<ContainerAllocator>;
  _wheel_speed_rpt_type wheel_speed_rpt;
  using _wheel_potentiometer_rpt_type =
    race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator>;
  _wheel_potentiometer_rpt_type wheel_potentiometer_rpt;
  using _wheel_strain_gauge_rpt_type =
    race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator>;
  _wheel_strain_gauge_rpt_type wheel_strain_gauge_rpt;
  using _engine_rpt_type =
    race_msgs::msg::EngineReport_<ContainerAllocator>;
  _engine_rpt_type engine_rpt;
  using _steering_rpt_type =
    race_msgs::msg::SteeringReport_<ContainerAllocator>;
  _steering_rpt_type steering_rpt;
  using _brake_rpt_type =
    race_msgs::msg::BrakeReport_<ContainerAllocator>;
  _brake_rpt_type brake_rpt;
  using _throttle_rpt_type =
    race_msgs::msg::ThrottleReport_<ContainerAllocator>;
  _throttle_rpt_type throttle_rpt;
  using _engine_pressures_rpt_type =
    race_msgs::msg::EnginePressuresReport_<ContainerAllocator>;
  _engine_pressures_rpt_type engine_pressures_rpt;
  using _ride_height_rpt_type =
    race_msgs::msg::RideHeightReport_<ContainerAllocator>;
  _ride_height_rpt_type ride_height_rpt;
  using _do_misc_rpt_type =
    race_msgs::msg::MiscReport_<ContainerAllocator>;
  _do_misc_rpt_type do_misc_rpt;
  using _fault_rpt_type =
    race_msgs::msg::FaultReport_<ContainerAllocator>;
  _fault_rpt_type fault_rpt;
  using _rof_rpt_type =
    race_msgs::msg::RaceControlRestOfField_<ContainerAllocator>;
  _rof_rpt_type rof_rpt;
  using _slip_rpt_type =
    race_msgs::msg::SlipAngleReport_<ContainerAllocator>;
  _slip_rpt_type slip_rpt;
  using _lap_time_type =
    double;
  _lap_time_type lap_time;
  using _long_error_type =
    float;
  _long_error_type long_error;
  using _yaw_error_type =
    float;
  _yaw_error_type yaw_error;
  using _commanded_yaw_type =
    float;
  _commanded_yaw_type commanded_yaw;
  using _perception_telemetry_type =
    race_msgs::msg::PerceptionTelemetry_<ContainerAllocator>;
  _perception_telemetry_type perception_telemetry;
  using _perception_health_telemetry_type =
    race_msgs::msg::PerceptionHealthTelemetry_<ContainerAllocator>;
  _perception_health_telemetry_type perception_health_telemetry;
  using _tracked_objects_type =
    vision_msgs::msg::Detection3DArray_<ContainerAllocator>;
  _tracked_objects_type tracked_objects;

  // setters for named parameter idiom
  Type & set__header(
    const race_msgs::msg::RaceControlHeader_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__version_number(
    const uint8_t & _arg)
  {
    this->version_number = _arg;
    return *this;
  }
  Type & set__vehicle_cmd(
    const race_msgs::msg::VehicleCommand_<ContainerAllocator> & _arg)
  {
    this->vehicle_cmd = _arg;
    return *this;
  }
  Type & set__control_cmd(
    const race_msgs::msg::VehicleControlCommand_<ContainerAllocator> & _arg)
  {
    this->control_cmd = _arg;
    return *this;
  }
  Type & set__vehicle_status(
    const race_msgs::msg::VehicleStatus_<ContainerAllocator> & _arg)
  {
    this->vehicle_status = _arg;
    return *this;
  }
  Type & set__vks(
    const race_msgs::msg::VehicleKinematicState_<ContainerAllocator> & _arg)
  {
    this->vks = _arg;
    return *this;
  }
  Type & set__push2pass_rpt(
    const race_msgs::msg::Push2PassReport_<ContainerAllocator> & _arg)
  {
    this->push2pass_rpt = _arg;
    return *this;
  }
  Type & set__target_trajectory_cmd(
    const race_msgs::msg::TargetTrajectoryCommand_<ContainerAllocator> & _arg)
  {
    this->target_trajectory_cmd = _arg;
    return *this;
  }
  Type & set__gps_fix(
    const gps_msgs::msg::GPSFix_<ContainerAllocator> & _arg)
  {
    this->gps_fix = _arg;
    return *this;
  }
  Type & set__imu(
    const sensor_msgs::msg::Imu_<ContainerAllocator> & _arg)
  {
    this->imu = _arg;
    return *this;
  }
  Type & set__rde_tlm(
    const race_msgs::msg::RdeTelemetry_<ContainerAllocator> & _arg)
  {
    this->rde_tlm = _arg;
    return *this;
  }
  Type & set__rpp_tlm(
    const race_msgs::msg::RppTelemetry_<ContainerAllocator> & _arg)
  {
    this->rpp_tlm = _arg;
    return *this;
  }
  Type & set__rvc_tlm(
    const race_msgs::msg::RvcTelemetry_<ContainerAllocator> & _arg)
  {
    this->rvc_tlm = _arg;
    return *this;
  }
  Type & set__lf_tire_pressure_rpt(
    const race_msgs::msg::TirePressureReport_<ContainerAllocator> & _arg)
  {
    this->lf_tire_pressure_rpt = _arg;
    return *this;
  }
  Type & set__lr_tire_pressure_rpt(
    const race_msgs::msg::TirePressureReport_<ContainerAllocator> & _arg)
  {
    this->lr_tire_pressure_rpt = _arg;
    return *this;
  }
  Type & set__rf_tire_pressure_rpt(
    const race_msgs::msg::TirePressureReport_<ContainerAllocator> & _arg)
  {
    this->rf_tire_pressure_rpt = _arg;
    return *this;
  }
  Type & set__rr_tire_pressure_rpt(
    const race_msgs::msg::TirePressureReport_<ContainerAllocator> & _arg)
  {
    this->rr_tire_pressure_rpt = _arg;
    return *this;
  }
  Type & set__tire_temp(
    const race_msgs::msg::TireTempReport_<ContainerAllocator> & _arg)
  {
    this->tire_temp = _arg;
    return *this;
  }
  Type & set__wheel_speed_rpt(
    const race_msgs::msg::WheelSpeedReport_<ContainerAllocator> & _arg)
  {
    this->wheel_speed_rpt = _arg;
    return *this;
  }
  Type & set__wheel_potentiometer_rpt(
    const race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator> & _arg)
  {
    this->wheel_potentiometer_rpt = _arg;
    return *this;
  }
  Type & set__wheel_strain_gauge_rpt(
    const race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator> & _arg)
  {
    this->wheel_strain_gauge_rpt = _arg;
    return *this;
  }
  Type & set__engine_rpt(
    const race_msgs::msg::EngineReport_<ContainerAllocator> & _arg)
  {
    this->engine_rpt = _arg;
    return *this;
  }
  Type & set__steering_rpt(
    const race_msgs::msg::SteeringReport_<ContainerAllocator> & _arg)
  {
    this->steering_rpt = _arg;
    return *this;
  }
  Type & set__brake_rpt(
    const race_msgs::msg::BrakeReport_<ContainerAllocator> & _arg)
  {
    this->brake_rpt = _arg;
    return *this;
  }
  Type & set__throttle_rpt(
    const race_msgs::msg::ThrottleReport_<ContainerAllocator> & _arg)
  {
    this->throttle_rpt = _arg;
    return *this;
  }
  Type & set__engine_pressures_rpt(
    const race_msgs::msg::EnginePressuresReport_<ContainerAllocator> & _arg)
  {
    this->engine_pressures_rpt = _arg;
    return *this;
  }
  Type & set__ride_height_rpt(
    const race_msgs::msg::RideHeightReport_<ContainerAllocator> & _arg)
  {
    this->ride_height_rpt = _arg;
    return *this;
  }
  Type & set__do_misc_rpt(
    const race_msgs::msg::MiscReport_<ContainerAllocator> & _arg)
  {
    this->do_misc_rpt = _arg;
    return *this;
  }
  Type & set__fault_rpt(
    const race_msgs::msg::FaultReport_<ContainerAllocator> & _arg)
  {
    this->fault_rpt = _arg;
    return *this;
  }
  Type & set__rof_rpt(
    const race_msgs::msg::RaceControlRestOfField_<ContainerAllocator> & _arg)
  {
    this->rof_rpt = _arg;
    return *this;
  }
  Type & set__slip_rpt(
    const race_msgs::msg::SlipAngleReport_<ContainerAllocator> & _arg)
  {
    this->slip_rpt = _arg;
    return *this;
  }
  Type & set__lap_time(
    const double & _arg)
  {
    this->lap_time = _arg;
    return *this;
  }
  Type & set__long_error(
    const float & _arg)
  {
    this->long_error = _arg;
    return *this;
  }
  Type & set__yaw_error(
    const float & _arg)
  {
    this->yaw_error = _arg;
    return *this;
  }
  Type & set__commanded_yaw(
    const float & _arg)
  {
    this->commanded_yaw = _arg;
    return *this;
  }
  Type & set__perception_telemetry(
    const race_msgs::msg::PerceptionTelemetry_<ContainerAllocator> & _arg)
  {
    this->perception_telemetry = _arg;
    return *this;
  }
  Type & set__perception_health_telemetry(
    const race_msgs::msg::PerceptionHealthTelemetry_<ContainerAllocator> & _arg)
  {
    this->perception_health_telemetry = _arg;
    return *this;
  }
  Type & set__tracked_objects(
    const vision_msgs::msg::Detection3DArray_<ContainerAllocator> & _arg)
  {
    this->tracked_objects = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::VehicleTelemetry_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::VehicleTelemetry_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleTelemetry_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleTelemetry_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleTelemetry_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleTelemetry_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleTelemetry_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleTelemetry_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleTelemetry_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleTelemetry_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__VehicleTelemetry
    std::shared_ptr<race_msgs::msg::VehicleTelemetry_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__VehicleTelemetry
    std::shared_ptr<race_msgs::msg::VehicleTelemetry_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VehicleTelemetry_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->version_number != other.version_number) {
      return false;
    }
    if (this->vehicle_cmd != other.vehicle_cmd) {
      return false;
    }
    if (this->control_cmd != other.control_cmd) {
      return false;
    }
    if (this->vehicle_status != other.vehicle_status) {
      return false;
    }
    if (this->vks != other.vks) {
      return false;
    }
    if (this->push2pass_rpt != other.push2pass_rpt) {
      return false;
    }
    if (this->target_trajectory_cmd != other.target_trajectory_cmd) {
      return false;
    }
    if (this->gps_fix != other.gps_fix) {
      return false;
    }
    if (this->imu != other.imu) {
      return false;
    }
    if (this->rde_tlm != other.rde_tlm) {
      return false;
    }
    if (this->rpp_tlm != other.rpp_tlm) {
      return false;
    }
    if (this->rvc_tlm != other.rvc_tlm) {
      return false;
    }
    if (this->lf_tire_pressure_rpt != other.lf_tire_pressure_rpt) {
      return false;
    }
    if (this->lr_tire_pressure_rpt != other.lr_tire_pressure_rpt) {
      return false;
    }
    if (this->rf_tire_pressure_rpt != other.rf_tire_pressure_rpt) {
      return false;
    }
    if (this->rr_tire_pressure_rpt != other.rr_tire_pressure_rpt) {
      return false;
    }
    if (this->tire_temp != other.tire_temp) {
      return false;
    }
    if (this->wheel_speed_rpt != other.wheel_speed_rpt) {
      return false;
    }
    if (this->wheel_potentiometer_rpt != other.wheel_potentiometer_rpt) {
      return false;
    }
    if (this->wheel_strain_gauge_rpt != other.wheel_strain_gauge_rpt) {
      return false;
    }
    if (this->engine_rpt != other.engine_rpt) {
      return false;
    }
    if (this->steering_rpt != other.steering_rpt) {
      return false;
    }
    if (this->brake_rpt != other.brake_rpt) {
      return false;
    }
    if (this->throttle_rpt != other.throttle_rpt) {
      return false;
    }
    if (this->engine_pressures_rpt != other.engine_pressures_rpt) {
      return false;
    }
    if (this->ride_height_rpt != other.ride_height_rpt) {
      return false;
    }
    if (this->do_misc_rpt != other.do_misc_rpt) {
      return false;
    }
    if (this->fault_rpt != other.fault_rpt) {
      return false;
    }
    if (this->rof_rpt != other.rof_rpt) {
      return false;
    }
    if (this->slip_rpt != other.slip_rpt) {
      return false;
    }
    if (this->lap_time != other.lap_time) {
      return false;
    }
    if (this->long_error != other.long_error) {
      return false;
    }
    if (this->yaw_error != other.yaw_error) {
      return false;
    }
    if (this->commanded_yaw != other.commanded_yaw) {
      return false;
    }
    if (this->perception_telemetry != other.perception_telemetry) {
      return false;
    }
    if (this->perception_health_telemetry != other.perception_health_telemetry) {
      return false;
    }
    if (this->tracked_objects != other.tracked_objects) {
      return false;
    }
    return true;
  }
  bool operator!=(const VehicleTelemetry_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VehicleTelemetry_

// alias to use template instance with default allocator
using VehicleTelemetry =
  race_msgs::msg::VehicleTelemetry_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_TELEMETRY__STRUCT_HPP_
