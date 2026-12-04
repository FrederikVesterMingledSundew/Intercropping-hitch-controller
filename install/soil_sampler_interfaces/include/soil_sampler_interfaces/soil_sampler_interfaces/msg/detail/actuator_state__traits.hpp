// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from soil_sampler_interfaces:msg/ActuatorState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/actuator_state.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_STATE__TRAITS_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "soil_sampler_interfaces/msg/detail/actuator_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace soil_sampler_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const ActuatorState & msg,
  std::ostream & out)
{
  out << "{";
  // member: current_direction
  {
    out << "current_direction: ";
    rosidl_generator_traits::value_to_yaml(msg.current_direction, out);
    out << ", ";
  }

  // member: position
  {
    out << "position: ";
    rosidl_generator_traits::value_to_yaml(msg.position, out);
    out << ", ";
  }

  // member: enabled
  {
    out << "enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.enabled, out);
    out << ", ";
  }

  // member: fault
  {
    out << "fault: ";
    rosidl_generator_traits::value_to_yaml(msg.fault, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ActuatorState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: current_direction
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_direction: ";
    rosidl_generator_traits::value_to_yaml(msg.current_direction, out);
    out << "\n";
  }

  // member: position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "position: ";
    rosidl_generator_traits::value_to_yaml(msg.position, out);
    out << "\n";
  }

  // member: enabled
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.enabled, out);
    out << "\n";
  }

  // member: fault
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fault: ";
    rosidl_generator_traits::value_to_yaml(msg.fault, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ActuatorState & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace soil_sampler_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soil_sampler_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soil_sampler_interfaces::msg::ActuatorState & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::msg::ActuatorState & msg)
{
  return soil_sampler_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::msg::ActuatorState>()
{
  return "soil_sampler_interfaces::msg::ActuatorState";
}

template<>
inline const char * name<soil_sampler_interfaces::msg::ActuatorState>()
{
  return "soil_sampler_interfaces/msg/ActuatorState";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::msg::ActuatorState>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::msg::ActuatorState>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<soil_sampler_interfaces::msg::ActuatorState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_STATE__TRAITS_HPP_
