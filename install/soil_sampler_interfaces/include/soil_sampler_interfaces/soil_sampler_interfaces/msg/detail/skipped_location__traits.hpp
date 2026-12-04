// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from soil_sampler_interfaces:msg/SkippedLocation.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/skipped_location.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SKIPPED_LOCATION__TRAITS_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SKIPPED_LOCATION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "soil_sampler_interfaces/msg/detail/skipped_location__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'timestamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace soil_sampler_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const SkippedLocation & msg,
  std::ostream & out)
{
  out << "{";
  // member: timestamp
  {
    out << "timestamp: ";
    to_flow_style_yaml(msg.timestamp, out);
    out << ", ";
  }

  // member: x
  {
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << ", ";
  }

  // member: y
  {
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << ", ";
  }

  // member: heading
  {
    out << "heading: ";
    rosidl_generator_traits::value_to_yaml(msg.heading, out);
    out << ", ";
  }

  // member: row
  {
    out << "row: ";
    rosidl_generator_traits::value_to_yaml(msg.row, out);
    out << ", ";
  }

  // member: reason
  {
    out << "reason: ";
    rosidl_generator_traits::value_to_yaml(msg.reason, out);
    out << ", ";
  }

  // member: depth
  {
    out << "depth: ";
    rosidl_generator_traits::value_to_yaml(msg.depth, out);
    out << ", ";
  }

  // member: peak_force
  {
    out << "peak_force: ";
    rosidl_generator_traits::value_to_yaml(msg.peak_force, out);
    out << ", ";
  }

  // member: max_rate
  {
    out << "max_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.max_rate, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SkippedLocation & msg,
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

  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << "\n";
  }

  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << "\n";
  }

  // member: heading
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "heading: ";
    rosidl_generator_traits::value_to_yaml(msg.heading, out);
    out << "\n";
  }

  // member: row
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "row: ";
    rosidl_generator_traits::value_to_yaml(msg.row, out);
    out << "\n";
  }

  // member: reason
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "reason: ";
    rosidl_generator_traits::value_to_yaml(msg.reason, out);
    out << "\n";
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

  // member: peak_force
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "peak_force: ";
    rosidl_generator_traits::value_to_yaml(msg.peak_force, out);
    out << "\n";
  }

  // member: max_rate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.max_rate, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SkippedLocation & msg, bool use_flow_style = false)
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
  const soil_sampler_interfaces::msg::SkippedLocation & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::msg::SkippedLocation & msg)
{
  return soil_sampler_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::msg::SkippedLocation>()
{
  return "soil_sampler_interfaces::msg::SkippedLocation";
}

template<>
inline const char * name<soil_sampler_interfaces::msg::SkippedLocation>()
{
  return "soil_sampler_interfaces/msg/SkippedLocation";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::msg::SkippedLocation>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::msg::SkippedLocation>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<soil_sampler_interfaces::msg::SkippedLocation>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SKIPPED_LOCATION__TRAITS_HPP_
