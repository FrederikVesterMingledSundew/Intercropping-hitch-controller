// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from soil_sampler_interfaces:srv/GetRestDepth.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/srv/get_rest_depth.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__SRV__DETAIL__GET_REST_DEPTH__TRAITS_HPP_
#define SOIL_SAMPLER_INTERFACES__SRV__DETAIL__GET_REST_DEPTH__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "soil_sampler_interfaces/srv/detail/get_rest_depth__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace soil_sampler_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetRestDepth_Request & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GetRestDepth_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetRestDepth_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace soil_sampler_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soil_sampler_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soil_sampler_interfaces::srv::GetRestDepth_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::srv::GetRestDepth_Request & msg)
{
  return soil_sampler_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::srv::GetRestDepth_Request>()
{
  return "soil_sampler_interfaces::srv::GetRestDepth_Request";
}

template<>
inline const char * name<soil_sampler_interfaces::srv::GetRestDepth_Request>()
{
  return "soil_sampler_interfaces/srv/GetRestDepth_Request";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::srv::GetRestDepth_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::srv::GetRestDepth_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<soil_sampler_interfaces::srv::GetRestDepth_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace soil_sampler_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetRestDepth_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: rest_depth
  {
    out << "rest_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.rest_depth, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GetRestDepth_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: rest_depth
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rest_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.rest_depth, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetRestDepth_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace soil_sampler_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soil_sampler_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soil_sampler_interfaces::srv::GetRestDepth_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::srv::GetRestDepth_Response & msg)
{
  return soil_sampler_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::srv::GetRestDepth_Response>()
{
  return "soil_sampler_interfaces::srv::GetRestDepth_Response";
}

template<>
inline const char * name<soil_sampler_interfaces::srv::GetRestDepth_Response>()
{
  return "soil_sampler_interfaces/srv/GetRestDepth_Response";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::srv::GetRestDepth_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::srv::GetRestDepth_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<soil_sampler_interfaces::srv::GetRestDepth_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace soil_sampler_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetRestDepth_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GetRestDepth_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetRestDepth_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace soil_sampler_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soil_sampler_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soil_sampler_interfaces::srv::GetRestDepth_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::srv::GetRestDepth_Event & msg)
{
  return soil_sampler_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::srv::GetRestDepth_Event>()
{
  return "soil_sampler_interfaces::srv::GetRestDepth_Event";
}

template<>
inline const char * name<soil_sampler_interfaces::srv::GetRestDepth_Event>()
{
  return "soil_sampler_interfaces/srv/GetRestDepth_Event";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::srv::GetRestDepth_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::srv::GetRestDepth_Event>
  : std::integral_constant<bool, has_bounded_size<service_msgs::msg::ServiceEventInfo>::value && has_bounded_size<soil_sampler_interfaces::srv::GetRestDepth_Request>::value && has_bounded_size<soil_sampler_interfaces::srv::GetRestDepth_Response>::value> {};

template<>
struct is_message<soil_sampler_interfaces::srv::GetRestDepth_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<soil_sampler_interfaces::srv::GetRestDepth>()
{
  return "soil_sampler_interfaces::srv::GetRestDepth";
}

template<>
inline const char * name<soil_sampler_interfaces::srv::GetRestDepth>()
{
  return "soil_sampler_interfaces/srv/GetRestDepth";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::srv::GetRestDepth>
  : std::integral_constant<
    bool,
    has_fixed_size<soil_sampler_interfaces::srv::GetRestDepth_Request>::value &&
    has_fixed_size<soil_sampler_interfaces::srv::GetRestDepth_Response>::value
  >
{
};

template<>
struct has_bounded_size<soil_sampler_interfaces::srv::GetRestDepth>
  : std::integral_constant<
    bool,
    has_bounded_size<soil_sampler_interfaces::srv::GetRestDepth_Request>::value &&
    has_bounded_size<soil_sampler_interfaces::srv::GetRestDepth_Response>::value
  >
{
};

template<>
struct is_service<soil_sampler_interfaces::srv::GetRestDepth>
  : std::true_type
{
};

template<>
struct is_service_request<soil_sampler_interfaces::srv::GetRestDepth_Request>
  : std::true_type
{
};

template<>
struct is_service_response<soil_sampler_interfaces::srv::GetRestDepth_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // SOIL_SAMPLER_INTERFACES__SRV__DETAIL__GET_REST_DEPTH__TRAITS_HPP_
