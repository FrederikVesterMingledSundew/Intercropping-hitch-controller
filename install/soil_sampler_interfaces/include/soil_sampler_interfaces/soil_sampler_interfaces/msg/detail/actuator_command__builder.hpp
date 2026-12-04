// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from soil_sampler_interfaces:msg/ActuatorCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/actuator_command.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_COMMAND__BUILDER_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "soil_sampler_interfaces/msg/detail/actuator_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace soil_sampler_interfaces
{

namespace msg
{

namespace builder
{

class Init_ActuatorCommand_direction
{
public:
  Init_ActuatorCommand_direction()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::soil_sampler_interfaces::msg::ActuatorCommand direction(::soil_sampler_interfaces::msg::ActuatorCommand::_direction_type arg)
  {
    msg_.direction = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ActuatorCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::msg::ActuatorCommand>()
{
  return soil_sampler_interfaces::msg::builder::Init_ActuatorCommand_direction();
}

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_COMMAND__BUILDER_HPP_
