// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from soil_sampler_interfaces:msg/Sen0658Data.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/sen0658_data.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SEN0658_DATA__STRUCT_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SEN0658_DATA__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__msg__Sen0658Data __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__msg__Sen0658Data __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Sen0658Data_
{
  using Type = Sen0658Data_<ContainerAllocator>;

  explicit Sen0658Data_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->wind_speed_mean = 0.0f;
      this->wind_speed_stddev = 0.0f;
      this->wind_direction_gear = 0l;
      this->wind_direction_mean = 0.0f;
      this->wind_direction_stddev = 0.0f;
      this->humidity_mean = 0.0f;
      this->humidity_stddev = 0.0f;
      this->temperature_mean = 0.0f;
      this->temperature_stddev = 0.0f;
      this->noise_mean = 0.0f;
      this->noise_stddev = 0.0f;
      this->pm2_5_mean = 0.0f;
      this->pm2_5_stddev = 0.0f;
      this->pm10_mean = 0.0f;
      this->pm10_stddev = 0.0f;
      this->pressure_mean = 0.0f;
      this->pressure_stddev = 0.0f;
      this->illuminance = 0ul;
      this->rainfall = 0.0f;
    }
  }

  explicit Sen0658Data_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->wind_speed_mean = 0.0f;
      this->wind_speed_stddev = 0.0f;
      this->wind_direction_gear = 0l;
      this->wind_direction_mean = 0.0f;
      this->wind_direction_stddev = 0.0f;
      this->humidity_mean = 0.0f;
      this->humidity_stddev = 0.0f;
      this->temperature_mean = 0.0f;
      this->temperature_stddev = 0.0f;
      this->noise_mean = 0.0f;
      this->noise_stddev = 0.0f;
      this->pm2_5_mean = 0.0f;
      this->pm2_5_stddev = 0.0f;
      this->pm10_mean = 0.0f;
      this->pm10_stddev = 0.0f;
      this->pressure_mean = 0.0f;
      this->pressure_stddev = 0.0f;
      this->illuminance = 0ul;
      this->rainfall = 0.0f;
    }
  }

  // field types and members
  using _wind_speed_mean_type =
    float;
  _wind_speed_mean_type wind_speed_mean;
  using _wind_speed_stddev_type =
    float;
  _wind_speed_stddev_type wind_speed_stddev;
  using _wind_direction_gear_type =
    int32_t;
  _wind_direction_gear_type wind_direction_gear;
  using _wind_direction_mean_type =
    float;
  _wind_direction_mean_type wind_direction_mean;
  using _wind_direction_stddev_type =
    float;
  _wind_direction_stddev_type wind_direction_stddev;
  using _humidity_mean_type =
    float;
  _humidity_mean_type humidity_mean;
  using _humidity_stddev_type =
    float;
  _humidity_stddev_type humidity_stddev;
  using _temperature_mean_type =
    float;
  _temperature_mean_type temperature_mean;
  using _temperature_stddev_type =
    float;
  _temperature_stddev_type temperature_stddev;
  using _noise_mean_type =
    float;
  _noise_mean_type noise_mean;
  using _noise_stddev_type =
    float;
  _noise_stddev_type noise_stddev;
  using _pm2_5_mean_type =
    float;
  _pm2_5_mean_type pm2_5_mean;
  using _pm2_5_stddev_type =
    float;
  _pm2_5_stddev_type pm2_5_stddev;
  using _pm10_mean_type =
    float;
  _pm10_mean_type pm10_mean;
  using _pm10_stddev_type =
    float;
  _pm10_stddev_type pm10_stddev;
  using _pressure_mean_type =
    float;
  _pressure_mean_type pressure_mean;
  using _pressure_stddev_type =
    float;
  _pressure_stddev_type pressure_stddev;
  using _illuminance_type =
    uint32_t;
  _illuminance_type illuminance;
  using _rainfall_type =
    float;
  _rainfall_type rainfall;

  // setters for named parameter idiom
  Type & set__wind_speed_mean(
    const float & _arg)
  {
    this->wind_speed_mean = _arg;
    return *this;
  }
  Type & set__wind_speed_stddev(
    const float & _arg)
  {
    this->wind_speed_stddev = _arg;
    return *this;
  }
  Type & set__wind_direction_gear(
    const int32_t & _arg)
  {
    this->wind_direction_gear = _arg;
    return *this;
  }
  Type & set__wind_direction_mean(
    const float & _arg)
  {
    this->wind_direction_mean = _arg;
    return *this;
  }
  Type & set__wind_direction_stddev(
    const float & _arg)
  {
    this->wind_direction_stddev = _arg;
    return *this;
  }
  Type & set__humidity_mean(
    const float & _arg)
  {
    this->humidity_mean = _arg;
    return *this;
  }
  Type & set__humidity_stddev(
    const float & _arg)
  {
    this->humidity_stddev = _arg;
    return *this;
  }
  Type & set__temperature_mean(
    const float & _arg)
  {
    this->temperature_mean = _arg;
    return *this;
  }
  Type & set__temperature_stddev(
    const float & _arg)
  {
    this->temperature_stddev = _arg;
    return *this;
  }
  Type & set__noise_mean(
    const float & _arg)
  {
    this->noise_mean = _arg;
    return *this;
  }
  Type & set__noise_stddev(
    const float & _arg)
  {
    this->noise_stddev = _arg;
    return *this;
  }
  Type & set__pm2_5_mean(
    const float & _arg)
  {
    this->pm2_5_mean = _arg;
    return *this;
  }
  Type & set__pm2_5_stddev(
    const float & _arg)
  {
    this->pm2_5_stddev = _arg;
    return *this;
  }
  Type & set__pm10_mean(
    const float & _arg)
  {
    this->pm10_mean = _arg;
    return *this;
  }
  Type & set__pm10_stddev(
    const float & _arg)
  {
    this->pm10_stddev = _arg;
    return *this;
  }
  Type & set__pressure_mean(
    const float & _arg)
  {
    this->pressure_mean = _arg;
    return *this;
  }
  Type & set__pressure_stddev(
    const float & _arg)
  {
    this->pressure_stddev = _arg;
    return *this;
  }
  Type & set__illuminance(
    const uint32_t & _arg)
  {
    this->illuminance = _arg;
    return *this;
  }
  Type & set__rainfall(
    const float & _arg)
  {
    this->rainfall = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::msg::Sen0658Data_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::msg::Sen0658Data_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::msg::Sen0658Data_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::msg::Sen0658Data_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::msg::Sen0658Data_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::msg::Sen0658Data_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::msg::Sen0658Data_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::msg::Sen0658Data_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::msg::Sen0658Data_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::msg::Sen0658Data_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__msg__Sen0658Data
    std::shared_ptr<soil_sampler_interfaces::msg::Sen0658Data_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__msg__Sen0658Data
    std::shared_ptr<soil_sampler_interfaces::msg::Sen0658Data_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Sen0658Data_ & other) const
  {
    if (this->wind_speed_mean != other.wind_speed_mean) {
      return false;
    }
    if (this->wind_speed_stddev != other.wind_speed_stddev) {
      return false;
    }
    if (this->wind_direction_gear != other.wind_direction_gear) {
      return false;
    }
    if (this->wind_direction_mean != other.wind_direction_mean) {
      return false;
    }
    if (this->wind_direction_stddev != other.wind_direction_stddev) {
      return false;
    }
    if (this->humidity_mean != other.humidity_mean) {
      return false;
    }
    if (this->humidity_stddev != other.humidity_stddev) {
      return false;
    }
    if (this->temperature_mean != other.temperature_mean) {
      return false;
    }
    if (this->temperature_stddev != other.temperature_stddev) {
      return false;
    }
    if (this->noise_mean != other.noise_mean) {
      return false;
    }
    if (this->noise_stddev != other.noise_stddev) {
      return false;
    }
    if (this->pm2_5_mean != other.pm2_5_mean) {
      return false;
    }
    if (this->pm2_5_stddev != other.pm2_5_stddev) {
      return false;
    }
    if (this->pm10_mean != other.pm10_mean) {
      return false;
    }
    if (this->pm10_stddev != other.pm10_stddev) {
      return false;
    }
    if (this->pressure_mean != other.pressure_mean) {
      return false;
    }
    if (this->pressure_stddev != other.pressure_stddev) {
      return false;
    }
    if (this->illuminance != other.illuminance) {
      return false;
    }
    if (this->rainfall != other.rainfall) {
      return false;
    }
    return true;
  }
  bool operator!=(const Sen0658Data_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Sen0658Data_

// alias to use template instance with default allocator
using Sen0658Data =
  soil_sampler_interfaces::msg::Sen0658Data_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SEN0658_DATA__STRUCT_HPP_
