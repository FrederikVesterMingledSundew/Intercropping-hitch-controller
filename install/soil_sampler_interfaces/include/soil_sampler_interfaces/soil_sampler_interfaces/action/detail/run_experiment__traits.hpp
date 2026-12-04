// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from soil_sampler_interfaces:action/RunExperiment.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/action/run_experiment.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__RUN_EXPERIMENT__TRAITS_HPP_
#define SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__RUN_EXPERIMENT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const RunExperiment_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: number_of_samples
  {
    out << "number_of_samples: ";
    rosidl_generator_traits::value_to_yaml(msg.number_of_samples, out);
    out << ", ";
  }

  // member: distance_between_samples
  {
    out << "distance_between_samples: ";
    rosidl_generator_traits::value_to_yaml(msg.distance_between_samples, out);
    out << ", ";
  }

  // member: drive_speed
  {
    out << "drive_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.drive_speed, out);
    out << ", ";
  }

  // member: target_depth
  {
    out << "target_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.target_depth, out);
    out << ", ";
  }

  // member: dwell_time
  {
    out << "dwell_time: ";
    rosidl_generator_traits::value_to_yaml(msg.dwell_time, out);
    out << ", ";
  }

  // member: double_row
  {
    out << "double_row: ";
    rosidl_generator_traits::value_to_yaml(msg.double_row, out);
    out << ", ";
  }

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
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RunExperiment_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: number_of_samples
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "number_of_samples: ";
    rosidl_generator_traits::value_to_yaml(msg.number_of_samples, out);
    out << "\n";
  }

  // member: distance_between_samples
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "distance_between_samples: ";
    rosidl_generator_traits::value_to_yaml(msg.distance_between_samples, out);
    out << "\n";
  }

  // member: drive_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "drive_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.drive_speed, out);
    out << "\n";
  }

  // member: target_depth
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.target_depth, out);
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

  // member: double_row
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "double_row: ";
    rosidl_generator_traits::value_to_yaml(msg.double_row, out);
    out << "\n";
  }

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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RunExperiment_Goal & msg, bool use_flow_style = false)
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
  const soil_sampler_interfaces::action::RunExperiment_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::RunExperiment_Goal & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::RunExperiment_Goal>()
{
  return "soil_sampler_interfaces::action::RunExperiment_Goal";
}

template<>
inline const char * name<soil_sampler_interfaces::action::RunExperiment_Goal>()
{
  return "soil_sampler_interfaces/action/RunExperiment_Goal";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::RunExperiment_Goal>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::RunExperiment_Goal>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<soil_sampler_interfaces::action::RunExperiment_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'samples'
#include "soil_sampler_interfaces/msg/detail/experiment_sample__traits.hpp"
// Member 'skipped_locations'
#include "soil_sampler_interfaces/msg/detail/skipped_location__traits.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const RunExperiment_Result & msg,
  std::ostream & out)
{
  out << "{";
  // member: samples
  {
    if (msg.samples.size() == 0) {
      out << "samples: []";
    } else {
      out << "samples: [";
      size_t pending_items = msg.samples.size();
      for (auto item : msg.samples) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: skipped_locations
  {
    if (msg.skipped_locations.size() == 0) {
      out << "skipped_locations: []";
    } else {
      out << "skipped_locations: [";
      size_t pending_items = msg.skipped_locations.size();
      for (auto item : msg.skipped_locations) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: bag_path
  {
    out << "bag_path: ";
    rosidl_generator_traits::value_to_yaml(msg.bag_path, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << ", ";
  }

  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RunExperiment_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: samples
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.samples.size() == 0) {
      out << "samples: []\n";
    } else {
      out << "samples:\n";
      for (auto item : msg.samples) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: skipped_locations
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.skipped_locations.size() == 0) {
      out << "skipped_locations: []\n";
    } else {
      out << "skipped_locations:\n";
      for (auto item : msg.skipped_locations) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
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

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }

  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RunExperiment_Result & msg, bool use_flow_style = false)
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
  const soil_sampler_interfaces::action::RunExperiment_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::RunExperiment_Result & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::RunExperiment_Result>()
{
  return "soil_sampler_interfaces::action::RunExperiment_Result";
}

template<>
inline const char * name<soil_sampler_interfaces::action::RunExperiment_Result>()
{
  return "soil_sampler_interfaces/action/RunExperiment_Result";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::RunExperiment_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::RunExperiment_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<soil_sampler_interfaces::action::RunExperiment_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const RunExperiment_Feedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: current_sample
  {
    out << "current_sample: ";
    rosidl_generator_traits::value_to_yaml(msg.current_sample, out);
    out << ", ";
  }

  // member: total_samples
  {
    out << "total_samples: ";
    rosidl_generator_traits::value_to_yaml(msg.total_samples, out);
    out << ", ";
  }

  // member: current_state
  {
    out << "current_state: ";
    rosidl_generator_traits::value_to_yaml(msg.current_state, out);
    out << ", ";
  }

  // member: distance_travelled
  {
    out << "distance_travelled: ";
    rosidl_generator_traits::value_to_yaml(msg.distance_travelled, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RunExperiment_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: current_sample
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_sample: ";
    rosidl_generator_traits::value_to_yaml(msg.current_sample, out);
    out << "\n";
  }

  // member: total_samples
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "total_samples: ";
    rosidl_generator_traits::value_to_yaml(msg.total_samples, out);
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

  // member: distance_travelled
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "distance_travelled: ";
    rosidl_generator_traits::value_to_yaml(msg.distance_travelled, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RunExperiment_Feedback & msg, bool use_flow_style = false)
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
  const soil_sampler_interfaces::action::RunExperiment_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::RunExperiment_Feedback & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::RunExperiment_Feedback>()
{
  return "soil_sampler_interfaces::action::RunExperiment_Feedback";
}

template<>
inline const char * name<soil_sampler_interfaces::action::RunExperiment_Feedback>()
{
  return "soil_sampler_interfaces/action/RunExperiment_Feedback";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::RunExperiment_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::RunExperiment_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<soil_sampler_interfaces::action::RunExperiment_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "soil_sampler_interfaces/action/detail/run_experiment__traits.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const RunExperiment_SendGoal_Request & msg,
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
  const RunExperiment_SendGoal_Request & msg,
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

inline std::string to_yaml(const RunExperiment_SendGoal_Request & msg, bool use_flow_style = false)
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
  const soil_sampler_interfaces::action::RunExperiment_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::RunExperiment_SendGoal_Request & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request>()
{
  return "soil_sampler_interfaces::action::RunExperiment_SendGoal_Request";
}

template<>
inline const char * name<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request>()
{
  return "soil_sampler_interfaces/action/RunExperiment_SendGoal_Request";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<soil_sampler_interfaces::action::RunExperiment_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<soil_sampler_interfaces::action::RunExperiment_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request>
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
  const RunExperiment_SendGoal_Response & msg,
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
  const RunExperiment_SendGoal_Response & msg,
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

inline std::string to_yaml(const RunExperiment_SendGoal_Response & msg, bool use_flow_style = false)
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
  const soil_sampler_interfaces::action::RunExperiment_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::RunExperiment_SendGoal_Response & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response>()
{
  return "soil_sampler_interfaces::action::RunExperiment_SendGoal_Response";
}

template<>
inline const char * name<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response>()
{
  return "soil_sampler_interfaces/action/RunExperiment_SendGoal_Response";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response>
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
  const RunExperiment_SendGoal_Event & msg,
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
  const RunExperiment_SendGoal_Event & msg,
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

inline std::string to_yaml(const RunExperiment_SendGoal_Event & msg, bool use_flow_style = false)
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
  const soil_sampler_interfaces::action::RunExperiment_SendGoal_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::RunExperiment_SendGoal_Event & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event>()
{
  return "soil_sampler_interfaces::action::RunExperiment_SendGoal_Event";
}

template<>
inline const char * name<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event>()
{
  return "soil_sampler_interfaces/action/RunExperiment_SendGoal_Event";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event>
  : std::integral_constant<bool, has_bounded_size<service_msgs::msg::ServiceEventInfo>::value && has_bounded_size<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request>::value && has_bounded_size<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response>::value> {};

template<>
struct is_message<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<soil_sampler_interfaces::action::RunExperiment_SendGoal>()
{
  return "soil_sampler_interfaces::action::RunExperiment_SendGoal";
}

template<>
inline const char * name<soil_sampler_interfaces::action::RunExperiment_SendGoal>()
{
  return "soil_sampler_interfaces/action/RunExperiment_SendGoal";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::RunExperiment_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request>::value &&
    has_fixed_size<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::RunExperiment_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request>::value &&
    has_bounded_size<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<soil_sampler_interfaces::action::RunExperiment_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response>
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
  const RunExperiment_GetResult_Request & msg,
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
  const RunExperiment_GetResult_Request & msg,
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

inline std::string to_yaml(const RunExperiment_GetResult_Request & msg, bool use_flow_style = false)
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
  const soil_sampler_interfaces::action::RunExperiment_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::RunExperiment_GetResult_Request & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::RunExperiment_GetResult_Request>()
{
  return "soil_sampler_interfaces::action::RunExperiment_GetResult_Request";
}

template<>
inline const char * name<soil_sampler_interfaces::action::RunExperiment_GetResult_Request>()
{
  return "soil_sampler_interfaces/action/RunExperiment_GetResult_Request";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::RunExperiment_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::RunExperiment_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<soil_sampler_interfaces::action::RunExperiment_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__traits.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const RunExperiment_GetResult_Response & msg,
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
  const RunExperiment_GetResult_Response & msg,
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

inline std::string to_yaml(const RunExperiment_GetResult_Response & msg, bool use_flow_style = false)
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
  const soil_sampler_interfaces::action::RunExperiment_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::RunExperiment_GetResult_Response & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::RunExperiment_GetResult_Response>()
{
  return "soil_sampler_interfaces::action::RunExperiment_GetResult_Response";
}

template<>
inline const char * name<soil_sampler_interfaces::action::RunExperiment_GetResult_Response>()
{
  return "soil_sampler_interfaces/action/RunExperiment_GetResult_Response";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::RunExperiment_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<soil_sampler_interfaces::action::RunExperiment_Result>::value> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::RunExperiment_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<soil_sampler_interfaces::action::RunExperiment_Result>::value> {};

template<>
struct is_message<soil_sampler_interfaces::action::RunExperiment_GetResult_Response>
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
  const RunExperiment_GetResult_Event & msg,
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
  const RunExperiment_GetResult_Event & msg,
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

inline std::string to_yaml(const RunExperiment_GetResult_Event & msg, bool use_flow_style = false)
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
  const soil_sampler_interfaces::action::RunExperiment_GetResult_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::RunExperiment_GetResult_Event & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::RunExperiment_GetResult_Event>()
{
  return "soil_sampler_interfaces::action::RunExperiment_GetResult_Event";
}

template<>
inline const char * name<soil_sampler_interfaces::action::RunExperiment_GetResult_Event>()
{
  return "soil_sampler_interfaces/action/RunExperiment_GetResult_Event";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::RunExperiment_GetResult_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::RunExperiment_GetResult_Event>
  : std::integral_constant<bool, has_bounded_size<service_msgs::msg::ServiceEventInfo>::value && has_bounded_size<soil_sampler_interfaces::action::RunExperiment_GetResult_Request>::value && has_bounded_size<soil_sampler_interfaces::action::RunExperiment_GetResult_Response>::value> {};

template<>
struct is_message<soil_sampler_interfaces::action::RunExperiment_GetResult_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<soil_sampler_interfaces::action::RunExperiment_GetResult>()
{
  return "soil_sampler_interfaces::action::RunExperiment_GetResult";
}

template<>
inline const char * name<soil_sampler_interfaces::action::RunExperiment_GetResult>()
{
  return "soil_sampler_interfaces/action/RunExperiment_GetResult";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::RunExperiment_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<soil_sampler_interfaces::action::RunExperiment_GetResult_Request>::value &&
    has_fixed_size<soil_sampler_interfaces::action::RunExperiment_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::RunExperiment_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<soil_sampler_interfaces::action::RunExperiment_GetResult_Request>::value &&
    has_bounded_size<soil_sampler_interfaces::action::RunExperiment_GetResult_Response>::value
  >
{
};

template<>
struct is_service<soil_sampler_interfaces::action::RunExperiment_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<soil_sampler_interfaces::action::RunExperiment_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<soil_sampler_interfaces::action::RunExperiment_GetResult_Response>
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
// #include "soil_sampler_interfaces/action/detail/run_experiment__traits.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const RunExperiment_FeedbackMessage & msg,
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
  const RunExperiment_FeedbackMessage & msg,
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

inline std::string to_yaml(const RunExperiment_FeedbackMessage & msg, bool use_flow_style = false)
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
  const soil_sampler_interfaces::action::RunExperiment_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  soil_sampler_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use soil_sampler_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const soil_sampler_interfaces::action::RunExperiment_FeedbackMessage & msg)
{
  return soil_sampler_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<soil_sampler_interfaces::action::RunExperiment_FeedbackMessage>()
{
  return "soil_sampler_interfaces::action::RunExperiment_FeedbackMessage";
}

template<>
inline const char * name<soil_sampler_interfaces::action::RunExperiment_FeedbackMessage>()
{
  return "soil_sampler_interfaces/action/RunExperiment_FeedbackMessage";
}

template<>
struct has_fixed_size<soil_sampler_interfaces::action::RunExperiment_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<soil_sampler_interfaces::action::RunExperiment_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<soil_sampler_interfaces::action::RunExperiment_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<soil_sampler_interfaces::action::RunExperiment_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<soil_sampler_interfaces::action::RunExperiment_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<soil_sampler_interfaces::action::RunExperiment>
  : std::true_type
{
};

template<>
struct is_action_goal<soil_sampler_interfaces::action::RunExperiment_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<soil_sampler_interfaces::action::RunExperiment_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<soil_sampler_interfaces::action::RunExperiment_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__RUN_EXPERIMENT__TRAITS_HPP_
