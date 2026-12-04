// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from soil_sampler_interfaces:msg/SoilSample.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/soil_sample.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SOIL_SAMPLE__TRAITS_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SOIL_SAMPLE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "soil_sampler_interfaces/msg/detail/soil_sample__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'timestamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"
// Member 'teros12'
#include "soil_sampler_interfaces/msg/detail/teros12_data__traits.hpp"
// Member 'sen0658'
#include "soil_sampler_interfaces/msg/detail/sen0658_data__traits.hpp"

namespace soil_sampler_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const SoilSample & msg,
  std::ostream & out)
{
  out << "{";
  // member: timestamp
  {
    out << "timestamp: ";
    to_flow_style_yaml(msg.timestamp, out);
    out << ", ";
  }

  // member: depth
  {
    out << "depth: ";
    rosidl_generator_traits::value_to_yaml(msg.depth, out);
    out << ", ";
  }

  // member: teros12
  {
    out << "teros12: ";
    to_flow_style_yaml(msg.teros12, out);
    out << ", ";
  }

  // member: sen0658
  {
    out << "sen0658: ";
    to_flow_style_yaml(msg.sen0658, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SoilSample & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: timestamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "timestamp:\n";
    to_block_style_yaml(msg.timestamp, out, indentation + 2);
  }

  // member: depth
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "depth: ";
    rosidl_generator_traits::value_to_yaml(msg.depth, out);
    out << "\n";
  }

  // member: teros12
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "teros12:\n";
    to_block_style_yaml(msg.teros12, out, indentation + 2);
  }

  // member: sen0658
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sen0658:\n";
    to_block_style_yaml(msg.sen0658, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SoilSample & msg, bool use_flow_style = false)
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
  const soil_sampler_interfaces::msg::SoilSample & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::msg::SoilSample & msg)
{
  return soil_sampler_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::msg::SoilSample>()
{
  return "soil_sampler_interfaces::msg::SoilSample";
}

template<>
inline const char * name<soil_sampler_interfaces::msg::SoilSample>()
{
  return "soil_sampler_interfaces/msg/SoilSample";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::msg::SoilSample>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value && has_fixed_size<soil_sampler_interfaces::msg::Sen0658Data>::value && has_fixed_size<soil_sampler_interfaces::msg::Teros12Data>::value> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::msg::SoilSample>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value && has_bounded_size<soil_sampler_interfaces::msg::Sen0658Data>::value && has_bounded_size<soil_sampler_interfaces::msg::Teros12Data>::value> {};

template<>
struct is_message<soil_sampler_interfaces::msg::SoilSample>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SOIL_SAMPLE__TRAITS_HPP_
