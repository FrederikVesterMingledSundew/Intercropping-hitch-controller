// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from soil_sampler_interfaces:msg/Teros12Data.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/teros12_data.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__TEROS12_DATA__STRUCT_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__TEROS12_DATA__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__msg__Teros12Data __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__msg__Teros12Data __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Teros12Data_
{
  using Type = Teros12Data_<ContainerAllocator>;

  explicit Teros12Data_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->volumetric_water_content_mean = 0.0f;
      this->volumetric_water_content_stddev = 0.0f;
      this->temperature_mean = 0.0f;
      this->temperature_stddev = 0.0f;
      this->electrical_conductivity_mean = 0.0f;
      this->electrical_conductivity_stddev = 0.0f;
    }
  }

  explicit Teros12Data_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->volumetric_water_content_mean = 0.0f;
      this->volumetric_water_content_stddev = 0.0f;
      this->temperature_mean = 0.0f;
      this->temperature_stddev = 0.0f;
      this->electrical_conductivity_mean = 0.0f;
      this->electrical_conductivity_stddev = 0.0f;
    }
  }

  // field types and members
  using _volumetric_water_content_mean_type =
    float;
  _volumetric_water_content_mean_type volumetric_water_content_mean;
  using _volumetric_water_content_stddev_type =
    float;
  _volumetric_water_content_stddev_type volumetric_water_content_stddev;
  using _temperature_mean_type =
    float;
  _temperature_mean_type temperature_mean;
  using _temperature_stddev_type =
    float;
  _temperature_stddev_type temperature_stddev;
  using _electrical_conductivity_mean_type =
    float;
  _electrical_conductivity_mean_type electrical_conductivity_mean;
  using _electrical_conductivity_stddev_type =
    float;
  _electrical_conductivity_stddev_type electrical_conductivity_stddev;

  // setters for named parameter idiom
  Type & set__volumetric_water_content_mean(
    const float & _arg)
  {
    this->volumetric_water_content_mean = _arg;
    return *this;
  }
  Type & set__volumetric_water_content_stddev(
    const float & _arg)
  {
    this->volumetric_water_content_stddev = _arg;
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
  Type & set__electrical_conductivity_mean(
    const float & _arg)
  {
    this->electrical_conductivity_mean = _arg;
    return *this;
  }
  Type & set__electrical_conductivity_stddev(
    const float & _arg)
  {
    this->electrical_conductivity_stddev = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::msg::Teros12Data_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::msg::Teros12Data_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::msg::Teros12Data_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::msg::Teros12Data_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::msg::Teros12Data_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::msg::Teros12Data_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::msg::Teros12Data_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::msg::Teros12Data_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::msg::Teros12Data_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::msg::Teros12Data_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__msg__Teros12Data
    std::shared_ptr<soil_sampler_interfaces::msg::Teros12Data_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__msg__Teros12Data
    std::shared_ptr<soil_sampler_interfaces::msg::Teros12Data_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Teros12Data_ & other) const
  {
    if (this->volumetric_water_content_mean != other.volumetric_water_content_mean) {
      return false;
    }
    if (this->volumetric_water_content_stddev != other.volumetric_water_content_stddev) {
      return false;
    }
    if (this->temperature_mean != other.temperature_mean) {
      return false;
    }
    if (this->temperature_stddev != other.temperature_stddev) {
      return false;
    }
    if (this->electrical_conductivity_mean != other.electrical_conductivity_mean) {
      return false;
    }
    if (this->electrical_conductivity_stddev != other.electrical_conductivity_stddev) {
      return false;
    }
    return true;
  }
  bool operator!=(const Teros12Data_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Teros12Data_

// alias to use template instance with default allocator
using Teros12Data =
  soil_sampler_interfaces::msg::Teros12Data_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__TEROS12_DATA__STRUCT_HPP_
