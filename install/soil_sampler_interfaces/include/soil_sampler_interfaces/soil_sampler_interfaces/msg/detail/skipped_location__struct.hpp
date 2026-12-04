// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from soil_sampler_interfaces:msg/SkippedLocation.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/skipped_location.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SKIPPED_LOCATION__STRUCT_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SKIPPED_LOCATION__STRUCT_HPP_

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

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__msg__SkippedLocation __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__msg__SkippedLocation __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SkippedLocation_
{
  using Type = SkippedLocation_<ContainerAllocator>;

  explicit SkippedLocation_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : timestamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0f;
      this->y = 0.0f;
      this->heading = 0.0f;
      this->row = 0;
      this->reason = 0;
      this->depth = 0.0f;
      this->peak_force = 0.0f;
      this->max_rate = 0.0f;
    }
  }

  explicit SkippedLocation_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : timestamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0f;
      this->y = 0.0f;
      this->heading = 0.0f;
      this->row = 0;
      this->reason = 0;
      this->depth = 0.0f;
      this->peak_force = 0.0f;
      this->max_rate = 0.0f;
    }
  }

  // field types and members
  using _timestamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _timestamp_type timestamp;
  using _x_type =
    float;
  _x_type x;
  using _y_type =
    float;
  _y_type y;
  using _heading_type =
    float;
  _heading_type heading;
  using _row_type =
    uint8_t;
  _row_type row;
  using _reason_type =
    uint8_t;
  _reason_type reason;
  using _depth_type =
    float;
  _depth_type depth;
  using _peak_force_type =
    float;
  _peak_force_type peak_force;
  using _max_rate_type =
    float;
  _max_rate_type max_rate;

  // setters for named parameter idiom
  Type & set__timestamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->timestamp = _arg;
    return *this;
  }
  Type & set__x(
    const float & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const float & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__heading(
    const float & _arg)
  {
    this->heading = _arg;
    return *this;
  }
  Type & set__row(
    const uint8_t & _arg)
  {
    this->row = _arg;
    return *this;
  }
  Type & set__reason(
    const uint8_t & _arg)
  {
    this->reason = _arg;
    return *this;
  }
  Type & set__depth(
    const float & _arg)
  {
    this->depth = _arg;
    return *this;
  }
  Type & set__peak_force(
    const float & _arg)
  {
    this->peak_force = _arg;
    return *this;
  }
  Type & set__max_rate(
    const float & _arg)
  {
    this->max_rate = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t REASON_ROCK =
    1u;
  static constexpr uint8_t REASON_HARD_GROUND =
    2u;

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__msg__SkippedLocation
    std::shared_ptr<soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__msg__SkippedLocation
    std::shared_ptr<soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SkippedLocation_ & other) const
  {
    if (this->timestamp != other.timestamp) {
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
    if (this->row != other.row) {
      return false;
    }
    if (this->reason != other.reason) {
      return false;
    }
    if (this->depth != other.depth) {
      return false;
    }
    if (this->peak_force != other.peak_force) {
      return false;
    }
    if (this->max_rate != other.max_rate) {
      return false;
    }
    return true;
  }
  bool operator!=(const SkippedLocation_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SkippedLocation_

// alias to use template instance with default allocator
using SkippedLocation =
  soil_sampler_interfaces::msg::SkippedLocation_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SkippedLocation_<ContainerAllocator>::REASON_ROCK;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SkippedLocation_<ContainerAllocator>::REASON_HARD_GROUND;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SKIPPED_LOCATION__STRUCT_HPP_
