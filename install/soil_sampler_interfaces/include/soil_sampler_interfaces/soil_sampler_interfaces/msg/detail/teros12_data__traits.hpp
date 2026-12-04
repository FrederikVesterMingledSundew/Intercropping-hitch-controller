// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from soil_sampler_interfaces:msg/Teros12Data.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/teros12_data.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__TEROS12_DATA__TRAITS_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__TEROS12_DATA__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "soil_sampler_interfaces/msg/detail/teros12_data__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace soil_sampler_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const Teros12Data & msg,
  std::ostream & out)
{
  out << "{";
  // member: volumetric_water_content_mean
  {
    out << "volumetric_water_content_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.volumetric_water_content_mean, out);
    out << ", ";
  }

  // member: volumetric_water_content_stddev
  {
    out << "volumetric_water_content_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.volumetric_water_content_stddev, out);
    out << ", ";
  }

  // member: temperature_mean
  {
    out << "temperature_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature_mean, out);
    out << ", ";
  }

  // member: temperature_stddev
  {
    out << "temperature_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature_stddev, out);
    out << ", ";
  }

  // member: electrical_conductivity_mean
  {
    out << "electrical_conductivity_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.electrical_conductivity_mean, out);
    out << ", ";
  }

  // member: electrical_conductivity_stddev
  {
    out << "electrical_conductivity_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.electrical_conductivity_stddev, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Teros12Data & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: volumetric_water_content_mean
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "volumetric_water_content_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.volumetric_water_content_mean, out);
    out << "\n";
  }

  // member: volumetric_water_content_stddev
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "volumetric_water_content_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.volumetric_water_content_stddev, out);
    out << "\n";
  }

  // member: temperature_mean
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "temperature_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature_mean, out);
    out << "\n";
  }

  // member: temperature_stddev
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "temperature_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature_stddev, out);
    out << "\n";
  }

  // member: electrical_conductivity_mean
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "electrical_conductivity_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.electrical_conductivity_mean, out);
    out << "\n";
  }

  // member: electrical_conductivity_stddev
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "electrical_conductivity_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.electrical_conductivity_stddev, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Teros12Data & msg, bool use_flow_style = false)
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
  const soil_sampler_interfaces::msg::Teros12Data & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::msg::Teros12Data & msg)
{
  return soil_sampler_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::msg::Teros12Data>()
{
  return "soil_sampler_interfaces::msg::Teros12Data";
}

template<>
inline const char * name<soil_sampler_interfaces::msg::Teros12Data>()
{
  return "soil_sampler_interfaces/msg/Teros12Data";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::msg::Teros12Data>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::msg::Teros12Data>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<soil_sampler_interfaces::msg::Teros12Data>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__TEROS12_DATA__TRAITS_HPP_
