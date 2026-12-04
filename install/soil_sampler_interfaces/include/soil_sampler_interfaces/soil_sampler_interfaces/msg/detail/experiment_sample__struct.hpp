// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from soil_sampler_interfaces:msg/ExperimentSample.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/experiment_sample.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__EXPERIMENT_SAMPLE__STRUCT_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__EXPERIMENT_SAMPLE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'timestamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"
// Member 'sample'
#include "soil_sampler_interfaces/msg/detail/soil_sample__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__msg__ExperimentSample __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__msg__ExperimentSample __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ExperimentSample_
{
  using Type = ExperimentSample_<ContainerAllocator>;

  explicit ExperimentSample_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : timestamp(_init),
    sample(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->row = 0;
      this->x = 0.0;
      this->y = 0.0;
      this->heading = 0.0;
    }
  }

  explicit ExperimentSample_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : timestamp(_alloc, _init),
    sample(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->row = 0;
      this->x = 0.0;
      this->y = 0.0;
      this->heading = 0.0;
    }
  }

  // field types and members
  using _timestamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _timestamp_type timestamp;
  using _row_type =
    uint8_t;
  _row_type row;
  using _x_type =
    double;
  _x_type x;
  using _y_type =
    double;
  _y_type y;
  using _heading_type =
    double;
  _heading_type heading;
  using _sample_type =
    soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator>;
  _sample_type sample;

  // setters for named parameter idiom
  Type & set__timestamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->timestamp = _arg;
    return *this;
  }
  Type & set__row(
    const uint8_t & _arg)
  {
    this->row = _arg;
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
  Type & set__heading(
    const double & _arg)
  {
    this->heading = _arg;
    return *this;
  }
  Type & set__sample(
    const soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator> & _arg)
  {
    this->sample = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__msg__ExperimentSample
    std::shared_ptr<soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__msg__ExperimentSample
    std::shared_ptr<soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExperimentSample_ & other) const
  {
    if (this->timestamp != other.timestamp) {
      return false;
    }
    if (this->row != other.row) {
      return false;
    }
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->heading != other.heading) {
      return false;
    }
    if (this->sample != other.sample) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExperimentSample_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExperimentSample_

// alias to use template instance with default allocator
using ExperimentSample =
  soil_sampler_interfaces::msg::ExperimentSample_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__EXPERIMENT_SAMPLE__STRUCT_HPP_
