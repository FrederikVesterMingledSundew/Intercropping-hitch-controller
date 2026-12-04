// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from soil_sampler_interfaces:msg/ForceProfileSample.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/force_profile_sample.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__FORCE_PROFILE_SAMPLE__STRUCT_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__FORCE_PROFILE_SAMPLE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__msg__ForceProfileSample __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__msg__ForceProfileSample __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ForceProfileSample_
{
  using Type = ForceProfileSample_<ContainerAllocator>;

  explicit ForceProfileSample_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->run_id = "";
      this->depth = 0.0f;
      this->force = 0.0f;
      this->rate = 0.0f;
    }
  }

  explicit ForceProfileSample_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    run_id(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->run_id = "";
      this->depth = 0.0f;
      this->force = 0.0f;
      this->rate = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _run_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _run_id_type run_id;
  using _depth_type =
    float;
  _depth_type depth;
  using _force_type =
    float;
  _force_type force;
  using _rate_type =
    float;
  _rate_type rate;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__run_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->run_id = _arg;
    return *this;
  }
  Type & set__depth(
    const float & _arg)
  {
    this->depth = _arg;
    return *this;
  }
  Type & set__force(
    const float & _arg)
  {
    this->force = _arg;
    return *this;
  }
  Type & set__rate(
    const float & _arg)
  {
    this->rate = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::msg::ForceProfileSample_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::msg::ForceProfileSample_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::msg::ForceProfileSample_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::msg::ForceProfileSample_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::msg::ForceProfileSample_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::msg::ForceProfileSample_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::msg::ForceProfileSample_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::msg::ForceProfileSample_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::msg::ForceProfileSample_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::msg::ForceProfileSample_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__msg__ForceProfileSample
    std::shared_ptr<soil_sampler_interfaces::msg::ForceProfileSample_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__msg__ForceProfileSample
    std::shared_ptr<soil_sampler_interfaces::msg::ForceProfileSample_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ForceProfileSample_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->run_id != other.run_id) {
      return false;
    }
    if (this->depth != other.depth) {
      return false;
    }
    if (this->force != other.force) {
      return false;
    }
    if (this->rate != other.rate) {
      return false;
    }
    return true;
  }
  bool operator!=(const ForceProfileSample_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ForceProfileSample_

// alias to use template instance with default allocator
using ForceProfileSample =
  soil_sampler_interfaces::msg::ForceProfileSample_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__FORCE_PROFILE_SAMPLE__STRUCT_HPP_
