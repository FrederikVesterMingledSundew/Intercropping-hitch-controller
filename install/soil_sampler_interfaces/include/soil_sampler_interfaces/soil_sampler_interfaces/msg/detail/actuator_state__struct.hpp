// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from soil_sampler_interfaces:msg/ActuatorState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/actuator_state.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_STATE__STRUCT_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__msg__ActuatorState __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__msg__ActuatorState __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ActuatorState_
{
  using Type = ActuatorState_<ContainerAllocator>;

  explicit ActuatorState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_direction = 0;
      this->position = 0.0f;
      this->enabled = false;
      this->fault = false;
    }
  }

  explicit ActuatorState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_direction = 0;
      this->position = 0.0f;
      this->enabled = false;
      this->fault = false;
    }
  }

  // field types and members
  using _current_direction_type =
    int8_t;
  _current_direction_type current_direction;
  using _position_type =
    float;
  _position_type position;
  using _enabled_type =
    bool;
  _enabled_type enabled;
  using _fault_type =
    bool;
  _fault_type fault;

  // setters for named parameter idiom
  Type & set__current_direction(
    const int8_t & _arg)
  {
    this->current_direction = _arg;
    return *this;
  }
  Type & set__position(
    const float & _arg)
  {
    this->position = _arg;
    return *this;
  }
  Type & set__enabled(
    const bool & _arg)
  {
    this->enabled = _arg;
    return *this;
  }
  Type & set__fault(
    const bool & _arg)
  {
    this->fault = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::msg::ActuatorState_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::msg::ActuatorState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::msg::ActuatorState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::msg::ActuatorState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::msg::ActuatorState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::msg::ActuatorState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::msg::ActuatorState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::msg::ActuatorState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::msg::ActuatorState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::msg::ActuatorState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__msg__ActuatorState
    std::shared_ptr<soil_sampler_interfaces::msg::ActuatorState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__msg__ActuatorState
    std::shared_ptr<soil_sampler_interfaces::msg::ActuatorState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ActuatorState_ & other) const
  {
    if (this->current_direction != other.current_direction) {
      return false;
    }
    if (this->position != other.position) {
      return false;
    }
    if (this->enabled != other.enabled) {
      return false;
    }
    if (this->fault != other.fault) {
      return false;
    }
    return true;
  }
  bool operator!=(const ActuatorState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ActuatorState_

// alias to use template instance with default allocator
using ActuatorState =
  soil_sampler_interfaces::msg::ActuatorState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_STATE__STRUCT_HPP_
