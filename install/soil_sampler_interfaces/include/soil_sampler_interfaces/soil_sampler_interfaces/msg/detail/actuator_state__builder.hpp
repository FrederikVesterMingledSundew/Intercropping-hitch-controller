// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from soil_sampler_interfaces:msg/ActuatorState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/actuator_state.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_STATE__BUILDER_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "soil_sampler_interfaces/msg/detail/actuator_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace soil_sampler_interfaces
{

namespace msg
{

namespace builder
{

class Init_ActuatorState_fault
{
public:
  explicit Init_ActuatorState_fault(::soil_sampler_interfaces::msg::ActuatorState & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::msg::ActuatorState fault(::soil_sampler_interfaces::msg::ActuatorState::_fault_type arg)
  {
    msg_.fault = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ActuatorState msg_;
};

class Init_ActuatorState_enabled
{
public:
  explicit Init_ActuatorState_enabled(::soil_sampler_interfaces::msg::ActuatorState & msg)
  : msg_(msg)
  {}
  Init_ActuatorState_fault enabled(::soil_sampler_interfaces::msg::ActuatorState::_enabled_type arg)
  {
    msg_.enabled = std::move(arg);
    return Init_ActuatorState_fault(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ActuatorState msg_;
};

class Init_ActuatorState_position
{
public:
  explicit Init_ActuatorState_position(::soil_sampler_interfaces::msg::ActuatorState & msg)
  : msg_(msg)
  {}
  Init_ActuatorState_enabled position(::soil_sampler_interfaces::msg::ActuatorState::_position_type arg)
  {
    msg_.position = std::move(arg);
    return Init_ActuatorState_enabled(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ActuatorState msg_;
};

class Init_ActuatorState_current_direction
{
public:
  Init_ActuatorState_current_direction()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ActuatorState_position current_direction(::soil_sampler_interfaces::msg::ActuatorState::_current_direction_type arg)
  {
    msg_.current_direction = std::move(arg);
    return Init_ActuatorState_position(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ActuatorState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::msg::ActuatorState>()
{
  return soil_sampler_interfaces::msg::builder::Init_ActuatorState_current_direction();
}

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_STATE__BUILDER_HPP_
