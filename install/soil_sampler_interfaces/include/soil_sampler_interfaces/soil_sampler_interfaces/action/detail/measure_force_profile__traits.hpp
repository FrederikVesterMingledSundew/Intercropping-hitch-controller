// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from soil_sampler_interfaces:action/MeasureForceProfile.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/action/measure_force_profile.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__MEASURE_FORCE_PROFILE__TRAITS_HPP_
#define SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__MEASURE_FORCE_PROFILE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "soil_sampler_interfaces/action/detail/measure_force_profile__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MeasureForceProfile_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: force_threshold
  {
    out << "force_threshold: ";
    rosidl_generator_traits::value_to_yaml(msg.force_threshold, out);
    out << ", ";
  }

  // member: rate_threshold
  {
    out << "rate_threshold: ";
    rosidl_generator_traits::value_to_yaml(msg.rate_threshold, out);
    out << ", ";
  }

  // member: dwell_time
  {
    out << "dwell_time: ";
    rosidl_generator_traits::value_to_yaml(msg.dwell_time, out);
    out << ", ";
  }

  // member: record_bag
  {
    out << "record_bag: ";
    rosidl_generator_traits::value_to_yaml(msg.record_bag, out);
    out << ", ";
  }

  // member: return_after_profile
  {
    out << "return_after_profile: ";
    rosidl_generator_traits::value_to_yaml(msg.return_after_profile, out);
    out << ", ";
  }

  // member: return_depth
  {
    out << "return_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.return_depth, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MeasureForceProfile_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: force_threshold
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "force_threshold: ";
    rosidl_generator_traits::value_to_yaml(msg.force_threshold, out);
    out << "\n";
  }

  // member: rate_threshold
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rate_threshold: ";
    rosidl_generator_traits::value_to_yaml(msg.rate_threshold, out);
    out << "\n";
  }

  // member: dwell_time
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dwell_time: ";
    rosidl_generator_traits::value_to_yaml(msg.dwell_time, out);
    out << "\n";
  }

  // member: record_bag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "record_bag: ";
    rosidl_generator_traits::value_to_yaml(msg.record_bag, out);
    out << "\n";
  }

  // member: return_after_profile
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "return_after_profile: ";
    rosidl_generator_traits::value_to_yaml(msg.return_after_profile, out);
    out << "\n";
  }

  // member: return_depth
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "return_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.return_depth, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MeasureForceProfile_Goal & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soil_sampler_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soil_sampler_interfaces::action::MeasureForceProfile_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::MeasureForceProfile_Goal & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::MeasureForceProfile_Goal>()
{
  return "soil_sampler_interfaces::action::MeasureForceProfile_Goal";
}

template<>
inline const char * name<soil_sampler_interfaces::action::MeasureForceProfile_Goal>()
{
  return "soil_sampler_interfaces/action/MeasureForceProfile_Goal";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_Goal>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_Goal>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<soil_sampler_interfaces::action::MeasureForceProfile_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'sample'
#include "soil_sampler_interfaces/msg/detail/soil_sample__traits.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MeasureForceProfile_Result & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << ", ";
  }

  // member: sample_collected
  {
    out << "sample_collected: ";
    rosidl_generator_traits::value_to_yaml(msg.sample_collected, out);
    out << ", ";
  }

  // member: sample
  {
    out << "sample: ";
    to_flow_style_yaml(msg.sample, out);
    out << ", ";
  }

  // member: stop_reason
  {
    out << "stop_reason: ";
    rosidl_generator_traits::value_to_yaml(msg.stop_reason, out);
    out << ", ";
  }

  // member: classification
  {
    out << "classification: ";
    rosidl_generator_traits::value_to_yaml(msg.classification, out);
    out << ", ";
  }

  // member: bag_path
  {
    out << "bag_path: ";
    rosidl_generator_traits::value_to_yaml(msg.bag_path, out);
    out << ", ";
  }

  // member: start_depth
  {
    out << "start_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.start_depth, out);
    out << ", ";
  }

  // member: final_depth
  {
    out << "final_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.final_depth, out);
    out << ", ";
  }

  // member: final_force
  {
    out << "final_force: ";
    rosidl_generator_traits::value_to_yaml(msg.final_force, out);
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
    out << ", ";
  }

  // member: sample_count
  {
    out << "sample_count: ";
    rosidl_generator_traits::value_to_yaml(msg.sample_count, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MeasureForceProfile_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }

  // member: sample_collected
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sample_collected: ";
    rosidl_generator_traits::value_to_yaml(msg.sample_collected, out);
    out << "\n";
  }

  // member: sample
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sample:\n";
    to_block_style_yaml(msg.sample, out, indentation + 2);
  }

  // member: stop_reason
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stop_reason: ";
    rosidl_generator_traits::value_to_yaml(msg.stop_reason, out);
    out << "\n";
  }

  // member: classification
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "classification: ";
    rosidl_generator_traits::value_to_yaml(msg.classification, out);
    out << "\n";
  }

  // member: bag_path
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bag_path: ";
    rosidl_generator_traits::value_to_yaml(msg.bag_path, out);
    out << "\n";
  }

  // member: start_depth
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "start_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.start_depth, out);
    out << "\n";
  }

  // member: final_depth
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "final_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.final_depth, out);
    out << "\n";
  }

  // member: final_force
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "final_force: ";
    rosidl_generator_traits::value_to_yaml(msg.final_force, out);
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

  // member: sample_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sample_count: ";
    rosidl_generator_traits::value_to_yaml(msg.sample_count, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MeasureForceProfile_Result & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soil_sampler_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soil_sampler_interfaces::action::MeasureForceProfile_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::MeasureForceProfile_Result & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::MeasureForceProfile_Result>()
{
  return "soil_sampler_interfaces::action::MeasureForceProfile_Result";
}

template<>
inline const char * name<soil_sampler_interfaces::action::MeasureForceProfile_Result>()
{
  return "soil_sampler_interfaces/action/MeasureForceProfile_Result";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<soil_sampler_interfaces::action::MeasureForceProfile_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MeasureForceProfile_Feedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: run_id
  {
    out << "run_id: ";
    rosidl_generator_traits::value_to_yaml(msg.run_id, out);
    out << ", ";
  }

  // member: current_state
  {
    out << "current_state: ";
    rosidl_generator_traits::value_to_yaml(msg.current_state, out);
    out << ", ";
  }

  // member: current_depth
  {
    out << "current_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.current_depth, out);
    out << ", ";
  }

  // member: current_force
  {
    out << "current_force: ";
    rosidl_generator_traits::value_to_yaml(msg.current_force, out);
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
  const MeasureForceProfile_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: run_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "run_id: ";
    rosidl_generator_traits::value_to_yaml(msg.run_id, out);
    out << "\n";
  }

  // member: current_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_state: ";
    rosidl_generator_traits::value_to_yaml(msg.current_state, out);
    out << "\n";
  }

  // member: current_depth
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.current_depth, out);
    out << "\n";
  }

  // member: current_force
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_force: ";
    rosidl_generator_traits::value_to_yaml(msg.current_force, out);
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

inline std::string to_yaml(const MeasureForceProfile_Feedback & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soil_sampler_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soil_sampler_interfaces::action::MeasureForceProfile_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::MeasureForceProfile_Feedback & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::MeasureForceProfile_Feedback>()
{
  return "soil_sampler_interfaces::action::MeasureForceProfile_Feedback";
}

template<>
inline const char * name<soil_sampler_interfaces::action::MeasureForceProfile_Feedback>()
{
  return "soil_sampler_interfaces/action/MeasureForceProfile_Feedback";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<soil_sampler_interfaces::action::MeasureForceProfile_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "soil_sampler_interfaces/action/detail/measure_force_profile__traits.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MeasureForceProfile_SendGoal_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: goal
  {
    out << "goal: ";
    to_flow_style_yaml(msg.goal, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MeasureForceProfile_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: goal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal:\n";
    to_block_style_yaml(msg.goal, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MeasureForceProfile_SendGoal_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soil_sampler_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request>()
{
  return "soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request";
}

template<>
inline const char * name<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request>()
{
  return "soil_sampler_interfaces/action/MeasureForceProfile_SendGoal_Request";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MeasureForceProfile_SendGoal_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: accepted
  {
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << ", ";
  }

  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MeasureForceProfile_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: accepted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << "\n";
  }

  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MeasureForceProfile_SendGoal_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soil_sampler_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response>()
{
  return "soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response";
}

template<>
inline const char * name<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response>()
{
  return "soil_sampler_interfaces/action/MeasureForceProfile_SendGoal_Response";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MeasureForceProfile_SendGoal_Event & msg,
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
  const MeasureForceProfile_SendGoal_Event & msg,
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

inline std::string to_yaml(const MeasureForceProfile_SendGoal_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soil_sampler_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event>()
{
  return "soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event";
}

template<>
inline const char * name<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event>()
{
  return "soil_sampler_interfaces/action/MeasureForceProfile_SendGoal_Event";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event>
  : std::integral_constant<bool, has_bounded_size<service_msgs::msg::ServiceEventInfo>::value && has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request>::value && has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response>::value> {};

template<>
struct is_message<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal>()
{
  return "soil_sampler_interfaces::action::MeasureForceProfile_SendGoal";
}

template<>
inline const char * name<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal>()
{
  return "soil_sampler_interfaces/action/MeasureForceProfile_SendGoal";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request>::value &&
    has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request>::value &&
    has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MeasureForceProfile_GetResult_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MeasureForceProfile_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MeasureForceProfile_GetResult_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soil_sampler_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request>()
{
  return "soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request";
}

template<>
inline const char * name<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request>()
{
  return "soil_sampler_interfaces/action/MeasureForceProfile_GetResult_Request";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "soil_sampler_interfaces/action/detail/measure_force_profile__traits.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MeasureForceProfile_GetResult_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: result
  {
    out << "result: ";
    to_flow_style_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MeasureForceProfile_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result:\n";
    to_block_style_yaml(msg.result, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MeasureForceProfile_GetResult_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soil_sampler_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response>()
{
  return "soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response";
}

template<>
inline const char * name<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response>()
{
  return "soil_sampler_interfaces/action/MeasureForceProfile_GetResult_Response";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_Result>::value> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_Result>::value> {};

template<>
struct is_message<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MeasureForceProfile_GetResult_Event & msg,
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
  const MeasureForceProfile_GetResult_Event & msg,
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

inline std::string to_yaml(const MeasureForceProfile_GetResult_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soil_sampler_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event>()
{
  return "soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event";
}

template<>
inline const char * name<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event>()
{
  return "soil_sampler_interfaces/action/MeasureForceProfile_GetResult_Event";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event>
  : std::integral_constant<bool, has_bounded_size<service_msgs::msg::ServiceEventInfo>::value && has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request>::value && has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response>::value> {};

template<>
struct is_message<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<soil_sampler_interfaces::action::MeasureForceProfile_GetResult>()
{
  return "soil_sampler_interfaces::action::MeasureForceProfile_GetResult";
}

template<>
inline const char * name<soil_sampler_interfaces::action::MeasureForceProfile_GetResult>()
{
  return "soil_sampler_interfaces/action/MeasureForceProfile_GetResult";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request>::value &&
    has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request>::value &&
    has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response>::value
  >
{
};

template<>
struct is_service<soil_sampler_interfaces::action::MeasureForceProfile_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'feedback'
// already included above
// #include "soil_sampler_interfaces/action/detail/measure_force_profile__traits.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const MeasureForceProfile_FeedbackMessage & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: feedback
  {
    out << "feedback: ";
    to_flow_style_yaml(msg.feedback, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MeasureForceProfile_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: feedback
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "feedback:\n";
    to_block_style_yaml(msg.feedback, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MeasureForceProfile_FeedbackMessage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use soil_sampler_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage>()
{
  return "soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage";
}

template<>
inline const char * name<soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage>()
{
  return "soil_sampler_interfaces/action/MeasureForceProfile_FeedbackMessage";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<soil_sampler_interfaces::action::MeasureForceProfile_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<soil_sampler_interfaces::action::MeasureForceProfile_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<soil_sampler_interfaces::action::MeasureForceProfile>
  : std::true_type
{
};

template<>
struct is_action_goal<soil_sampler_interfaces::action::MeasureForceProfile_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<soil_sampler_interfaces::action::MeasureForceProfile_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<soil_sampler_interfaces::action::MeasureForceProfile_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__MEASURE_FORCE_PROFILE__TRAITS_HPP_
