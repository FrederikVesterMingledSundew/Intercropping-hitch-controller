// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from soil_sampler_interfaces:msg/SoilSample.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/soil_sample.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SOIL_SAMPLE__STRUCT_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SOIL_SAMPLE__STRUCT_HPP_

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
// Member 'teros12'
#include "soil_sampler_interfaces/msg/detail/teros12_data__struct.hpp"
// Member 'sen0658'
#include "soil_sampler_interfaces/msg/detail/sen0658_data__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__msg__SoilSample __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__msg__SoilSample __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SoilSample_
{
  using Type = SoilSample_<ContainerAllocator>;

  explicit SoilSample_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : timestamp(_init),
    teros12(_init),
    sen0658(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->depth = 0.0f;
    }
  }

  explicit SoilSample_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : timestamp(_alloc, _init),
    teros12(_alloc, _init),
    sen0658(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->depth = 0.0f;
    }
  }

  // field types and members
  using _timestamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _timestamp_type timestamp;
  using _depth_type =
    float;
  _depth_type depth;
  using _teros12_type =
    soil_sampler_interfaces::msg::Teros12Data_<ContainerAllocator>;
  _teros12_type teros12;
  using _sen0658_type =
    soil_sampler_interfaces::msg::Sen0658Data_<ContainerAllocator>;
  _sen0658_type sen0658;

  // setters for named parameter idiom
  Type & set__timestamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->timestamp = _arg;
    return *this;
  }
  Type & set__depth(
    const float & _arg)
  {
    this->depth = _arg;
    return *this;
  }
  Type & set__teros12(
    const soil_sampler_interfaces::msg::Teros12Data_<ContainerAllocator> & _arg)
  {
    this->teros12 = _arg;
    return *this;
  }
  Type & set__sen0658(
    const soil_sampler_interfaces::msg::Sen0658Data_<ContainerAllocator> & _arg)
  {
    this->sen0658 = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__msg__SoilSample
    std::shared_ptr<soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__msg__SoilSample
    std::shared_ptr<soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SoilSample_ & other) const
  {
    if (this->timestamp != other.timestamp) {
      return false;
    }
    if (this->depth != other.depth) {
      return false;
    }
    if (this->teros12 != other.teros12) {
      return false;
    }
    if (this->sen0658 != other.sen0658) {
      return false;
    }
    return true;
  }
  bool operator!=(const SoilSample_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SoilSample_

// alias to use template instance with default allocator
using SoilSample =
  soil_sampler_interfaces::msg::SoilSample_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SOIL_SAMPLE__STRUCT_HPP_
