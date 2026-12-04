// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from soil_sampler_interfaces:msg/Sen0658Data.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/sen0658_data.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SEN0658_DATA__TRAITS_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SEN0658_DATA__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "soil_sampler_interfaces/msg/detail/sen0658_data__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace soil_sampler_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const Sen0658Data & msg,
  std::ostream & out)
{
  out << "{";
  // member: wind_speed_mean
  {
    out << "wind_speed_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.wind_speed_mean, out);
    out << ", ";
  }

  // member: wind_speed_stddev
  {
    out << "wind_speed_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.wind_speed_stddev, out);
    out << ", ";
  }

  // member: wind_direction_gear
  {
    out << "wind_direction_gear: ";
    rosidl_generator_traits::value_to_yaml(msg.wind_direction_gear, out);
    out << ", ";
  }

  // member: wind_direction_mean
  {
    out << "wind_direction_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.wind_direction_mean, out);
    out << ", ";
  }

  // member: wind_direction_stddev
  {
    out << "wind_direction_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.wind_direction_stddev, out);
    out << ", ";
  }

  // member: humidity_mean
  {
    out << "humidity_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.humidity_mean, out);
    out << ", ";
  }

  // member: humidity_stddev
  {
    out << "humidity_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.humidity_stddev, out);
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

  // member: noise_mean
  {
    out << "noise_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.noise_mean, out);
    out << ", ";
  }

  // member: noise_stddev
  {
    out << "noise_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.noise_stddev, out);
    out << ", ";
  }

  // member: pm2_5_mean
  {
    out << "pm2_5_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.pm2_5_mean, out);
    out << ", ";
  }

  // member: pm2_5_stddev
  {
    out << "pm2_5_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.pm2_5_stddev, out);
    out << ", ";
  }

  // member: pm10_mean
  {
    out << "pm10_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.pm10_mean, out);
    out << ", ";
  }

  // member: pm10_stddev
  {
    out << "pm10_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.pm10_stddev, out);
    out << ", ";
  }

  // member: pressure_mean
  {
    out << "pressure_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.pressure_mean, out);
    out << ", ";
  }

  // member: pressure_stddev
  {
    out << "pressure_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.pressure_stddev, out);
    out << ", ";
  }

  // member: illuminance
  {
    out << "illuminance: ";
    rosidl_generator_traits::value_to_yaml(msg.illuminance, out);
    out << ", ";
  }

  // member: rainfall
  {
    out << "rainfall: ";
    rosidl_generator_traits::value_to_yaml(msg.rainfall, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Sen0658Data & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: wind_speed_mean
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wind_speed_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.wind_speed_mean, out);
    out << "\n";
  }

  // member: wind_speed_stddev
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wind_speed_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.wind_speed_stddev, out);
    out << "\n";
  }

  // member: wind_direction_gear
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wind_direction_gear: ";
    rosidl_generator_traits::value_to_yaml(msg.wind_direction_gear, out);
    out << "\n";
  }

  // member: wind_direction_mean
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wind_direction_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.wind_direction_mean, out);
    out << "\n";
  }

  // member: wind_direction_stddev
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wind_direction_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.wind_direction_stddev, out);
    out << "\n";
  }

  // member: humidity_mean
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "humidity_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.humidity_mean, out);
    out << "\n";
  }

  // member: humidity_stddev
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "humidity_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.humidity_stddev, out);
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

  // member: noise_mean
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "noise_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.noise_mean, out);
    out << "\n";
  }

  // member: noise_stddev
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "noise_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.noise_stddev, out);
    out << "\n";
  }

  // member: pm2_5_mean
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pm2_5_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.pm2_5_mean, out);
    out << "\n";
  }

  // member: pm2_5_stddev
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pm2_5_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.pm2_5_stddev, out);
    out << "\n";
  }

  // member: pm10_mean
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pm10_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.pm10_mean, out);
    out << "\n";
  }

  // member: pm10_stddev
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pm10_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.pm10_stddev, out);
    out << "\n";
  }

  // member: pressure_mean
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pressure_mean: ";
    rosidl_generator_traits::value_to_yaml(msg.pressure_mean, out);
    out << "\n";
  }

  // member: pressure_stddev
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pressure_stddev: ";
    rosidl_generator_traits::value_to_yaml(msg.pressure_stddev, out);
    out << "\n";
  }

  // member: illuminance
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "illuminance: ";
    rosidl_generator_traits::value_to_yaml(msg.illuminance, out);
    out << "\n";
  }

  // member: rainfall
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rainfall: ";
    rosidl_generator_traits::value_to_yaml(msg.rainfall, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Sen0658Data & msg, bool use_flow_style = false)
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
  const soil_sampler_interfaces::msg::Sen0658Data & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::msg::Sen0658Data & msg)
{
  return soil_sampler_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::msg::Sen0658Data>()
{
  return "soil_sampler_interfaces::msg::Sen0658Data";
}

template<>
inline const char * name<soil_sampler_interfaces::msg::Sen0658Data>()
{
  return "soil_sampler_interfaces/msg/Sen0658Data";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::msg::Sen0658Data>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::msg::Sen0658Data>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<soil_sampler_interfaces::msg::Sen0658Data>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SEN0658_DATA__TRAITS_HPP_
