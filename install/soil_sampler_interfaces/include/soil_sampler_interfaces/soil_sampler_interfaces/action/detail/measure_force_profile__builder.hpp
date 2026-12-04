// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from soil_sampler_interfaces:action/MeasureForceProfile.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/action/measure_force_profile.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__MEASURE_FORCE_PROFILE__BUILDER_HPP_
#define SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__MEASURE_FORCE_PROFILE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "soil_sampler_interfaces/action/detail/measure_force_profile__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_MeasureForceProfile_Goal_return_depth
{
public:
  explicit Init_MeasureForceProfile_Goal_return_depth(::soil_sampler_interfaces::action::MeasureForceProfile_Goal & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::MeasureForceProfile_Goal return_depth(::soil_sampler_interfaces::action::MeasureForceProfile_Goal::_return_depth_type arg)
  {
    msg_.return_depth = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Goal msg_;
};

class Init_MeasureForceProfile_Goal_return_after_profile
{
public:
  explicit Init_MeasureForceProfile_Goal_return_after_profile(::soil_sampler_interfaces::action::MeasureForceProfile_Goal & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Goal_return_depth return_after_profile(::soil_sampler_interfaces::action::MeasureForceProfile_Goal::_return_after_profile_type arg)
  {
    msg_.return_after_profile = std::move(arg);
    return Init_MeasureForceProfile_Goal_return_depth(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Goal msg_;
};

class Init_MeasureForceProfile_Goal_record_bag
{
public:
  explicit Init_MeasureForceProfile_Goal_record_bag(::soil_sampler_interfaces::action::MeasureForceProfile_Goal & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Goal_return_after_profile record_bag(::soil_sampler_interfaces::action::MeasureForceProfile_Goal::_record_bag_type arg)
  {
    msg_.record_bag = std::move(arg);
    return Init_MeasureForceProfile_Goal_return_after_profile(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Goal msg_;
};

class Init_MeasureForceProfile_Goal_dwell_time
{
public:
  explicit Init_MeasureForceProfile_Goal_dwell_time(::soil_sampler_interfaces::action::MeasureForceProfile_Goal & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Goal_record_bag dwell_time(::soil_sampler_interfaces::action::MeasureForceProfile_Goal::_dwell_time_type arg)
  {
    msg_.dwell_time = std::move(arg);
    return Init_MeasureForceProfile_Goal_record_bag(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Goal msg_;
};

class Init_MeasureForceProfile_Goal_rate_threshold
{
public:
  explicit Init_MeasureForceProfile_Goal_rate_threshold(::soil_sampler_interfaces::action::MeasureForceProfile_Goal & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Goal_dwell_time rate_threshold(::soil_sampler_interfaces::action::MeasureForceProfile_Goal::_rate_threshold_type arg)
  {
    msg_.rate_threshold = std::move(arg);
    return Init_MeasureForceProfile_Goal_dwell_time(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Goal msg_;
};

class Init_MeasureForceProfile_Goal_force_threshold
{
public:
  Init_MeasureForceProfile_Goal_force_threshold()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MeasureForceProfile_Goal_rate_threshold force_threshold(::soil_sampler_interfaces::action::MeasureForceProfile_Goal::_force_threshold_type arg)
  {
    msg_.force_threshold = std::move(arg);
    return Init_MeasureForceProfile_Goal_rate_threshold(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::MeasureForceProfile_Goal>()
{
  return soil_sampler_interfaces::action::builder::Init_MeasureForceProfile_Goal_force_threshold();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_MeasureForceProfile_Result_sample_count
{
public:
  explicit Init_MeasureForceProfile_Result_sample_count(::soil_sampler_interfaces::action::MeasureForceProfile_Result & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::MeasureForceProfile_Result sample_count(::soil_sampler_interfaces::action::MeasureForceProfile_Result::_sample_count_type arg)
  {
    msg_.sample_count = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Result msg_;
};

class Init_MeasureForceProfile_Result_max_rate
{
public:
  explicit Init_MeasureForceProfile_Result_max_rate(::soil_sampler_interfaces::action::MeasureForceProfile_Result & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Result_sample_count max_rate(::soil_sampler_interfaces::action::MeasureForceProfile_Result::_max_rate_type arg)
  {
    msg_.max_rate = std::move(arg);
    return Init_MeasureForceProfile_Result_sample_count(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Result msg_;
};

class Init_MeasureForceProfile_Result_peak_force
{
public:
  explicit Init_MeasureForceProfile_Result_peak_force(::soil_sampler_interfaces::action::MeasureForceProfile_Result & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Result_max_rate peak_force(::soil_sampler_interfaces::action::MeasureForceProfile_Result::_peak_force_type arg)
  {
    msg_.peak_force = std::move(arg);
    return Init_MeasureForceProfile_Result_max_rate(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Result msg_;
};

class Init_MeasureForceProfile_Result_final_force
{
public:
  explicit Init_MeasureForceProfile_Result_final_force(::soil_sampler_interfaces::action::MeasureForceProfile_Result & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Result_peak_force final_force(::soil_sampler_interfaces::action::MeasureForceProfile_Result::_final_force_type arg)
  {
    msg_.final_force = std::move(arg);
    return Init_MeasureForceProfile_Result_peak_force(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Result msg_;
};

class Init_MeasureForceProfile_Result_final_depth
{
public:
  explicit Init_MeasureForceProfile_Result_final_depth(::soil_sampler_interfaces::action::MeasureForceProfile_Result & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Result_final_force final_depth(::soil_sampler_interfaces::action::MeasureForceProfile_Result::_final_depth_type arg)
  {
    msg_.final_depth = std::move(arg);
    return Init_MeasureForceProfile_Result_final_force(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Result msg_;
};

class Init_MeasureForceProfile_Result_start_depth
{
public:
  explicit Init_MeasureForceProfile_Result_start_depth(::soil_sampler_interfaces::action::MeasureForceProfile_Result & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Result_final_depth start_depth(::soil_sampler_interfaces::action::MeasureForceProfile_Result::_start_depth_type arg)
  {
    msg_.start_depth = std::move(arg);
    return Init_MeasureForceProfile_Result_final_depth(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Result msg_;
};

class Init_MeasureForceProfile_Result_bag_path
{
public:
  explicit Init_MeasureForceProfile_Result_bag_path(::soil_sampler_interfaces::action::MeasureForceProfile_Result & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Result_start_depth bag_path(::soil_sampler_interfaces::action::MeasureForceProfile_Result::_bag_path_type arg)
  {
    msg_.bag_path = std::move(arg);
    return Init_MeasureForceProfile_Result_start_depth(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Result msg_;
};

class Init_MeasureForceProfile_Result_classification
{
public:
  explicit Init_MeasureForceProfile_Result_classification(::soil_sampler_interfaces::action::MeasureForceProfile_Result & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Result_bag_path classification(::soil_sampler_interfaces::action::MeasureForceProfile_Result::_classification_type arg)
  {
    msg_.classification = std::move(arg);
    return Init_MeasureForceProfile_Result_bag_path(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Result msg_;
};

class Init_MeasureForceProfile_Result_stop_reason
{
public:
  explicit Init_MeasureForceProfile_Result_stop_reason(::soil_sampler_interfaces::action::MeasureForceProfile_Result & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Result_classification stop_reason(::soil_sampler_interfaces::action::MeasureForceProfile_Result::_stop_reason_type arg)
  {
    msg_.stop_reason = std::move(arg);
    return Init_MeasureForceProfile_Result_classification(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Result msg_;
};

class Init_MeasureForceProfile_Result_sample
{
public:
  explicit Init_MeasureForceProfile_Result_sample(::soil_sampler_interfaces::action::MeasureForceProfile_Result & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Result_stop_reason sample(::soil_sampler_interfaces::action::MeasureForceProfile_Result::_sample_type arg)
  {
    msg_.sample = std::move(arg);
    return Init_MeasureForceProfile_Result_stop_reason(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Result msg_;
};

class Init_MeasureForceProfile_Result_sample_collected
{
public:
  explicit Init_MeasureForceProfile_Result_sample_collected(::soil_sampler_interfaces::action::MeasureForceProfile_Result & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Result_sample sample_collected(::soil_sampler_interfaces::action::MeasureForceProfile_Result::_sample_collected_type arg)
  {
    msg_.sample_collected = std::move(arg);
    return Init_MeasureForceProfile_Result_sample(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Result msg_;
};

class Init_MeasureForceProfile_Result_message
{
public:
  explicit Init_MeasureForceProfile_Result_message(::soil_sampler_interfaces::action::MeasureForceProfile_Result & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Result_sample_collected message(::soil_sampler_interfaces::action::MeasureForceProfile_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_MeasureForceProfile_Result_sample_collected(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Result msg_;
};

class Init_MeasureForceProfile_Result_success
{
public:
  Init_MeasureForceProfile_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MeasureForceProfile_Result_message success(::soil_sampler_interfaces::action::MeasureForceProfile_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_MeasureForceProfile_Result_message(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::MeasureForceProfile_Result>()
{
  return soil_sampler_interfaces::action::builder::Init_MeasureForceProfile_Result_success();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_MeasureForceProfile_Feedback_max_rate
{
public:
  explicit Init_MeasureForceProfile_Feedback_max_rate(::soil_sampler_interfaces::action::MeasureForceProfile_Feedback & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::MeasureForceProfile_Feedback max_rate(::soil_sampler_interfaces::action::MeasureForceProfile_Feedback::_max_rate_type arg)
  {
    msg_.max_rate = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Feedback msg_;
};

class Init_MeasureForceProfile_Feedback_current_force
{
public:
  explicit Init_MeasureForceProfile_Feedback_current_force(::soil_sampler_interfaces::action::MeasureForceProfile_Feedback & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Feedback_max_rate current_force(::soil_sampler_interfaces::action::MeasureForceProfile_Feedback::_current_force_type arg)
  {
    msg_.current_force = std::move(arg);
    return Init_MeasureForceProfile_Feedback_max_rate(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Feedback msg_;
};

class Init_MeasureForceProfile_Feedback_current_depth
{
public:
  explicit Init_MeasureForceProfile_Feedback_current_depth(::soil_sampler_interfaces::action::MeasureForceProfile_Feedback & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Feedback_current_force current_depth(::soil_sampler_interfaces::action::MeasureForceProfile_Feedback::_current_depth_type arg)
  {
    msg_.current_depth = std::move(arg);
    return Init_MeasureForceProfile_Feedback_current_force(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Feedback msg_;
};

class Init_MeasureForceProfile_Feedback_current_state
{
public:
  explicit Init_MeasureForceProfile_Feedback_current_state(::soil_sampler_interfaces::action::MeasureForceProfile_Feedback & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_Feedback_current_depth current_state(::soil_sampler_interfaces::action::MeasureForceProfile_Feedback::_current_state_type arg)
  {
    msg_.current_state = std::move(arg);
    return Init_MeasureForceProfile_Feedback_current_depth(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Feedback msg_;
};

class Init_MeasureForceProfile_Feedback_run_id
{
public:
  Init_MeasureForceProfile_Feedback_run_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MeasureForceProfile_Feedback_current_state run_id(::soil_sampler_interfaces::action::MeasureForceProfile_Feedback::_run_id_type arg)
  {
    msg_.run_id = std::move(arg);
    return Init_MeasureForceProfile_Feedback_current_state(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::MeasureForceProfile_Feedback>()
{
  return soil_sampler_interfaces::action::builder::Init_MeasureForceProfile_Feedback_run_id();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_MeasureForceProfile_SendGoal_Request_goal
{
public:
  explicit Init_MeasureForceProfile_SendGoal_Request_goal(::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request goal(::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request msg_;
};

class Init_MeasureForceProfile_SendGoal_Request_goal_id
{
public:
  Init_MeasureForceProfile_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MeasureForceProfile_SendGoal_Request_goal goal_id(::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MeasureForceProfile_SendGoal_Request_goal(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request>()
{
  return soil_sampler_interfaces::action::builder::Init_MeasureForceProfile_SendGoal_Request_goal_id();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_MeasureForceProfile_SendGoal_Response_stamp
{
public:
  explicit Init_MeasureForceProfile_SendGoal_Response_stamp(::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response stamp(::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response msg_;
};

class Init_MeasureForceProfile_SendGoal_Response_accepted
{
public:
  Init_MeasureForceProfile_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MeasureForceProfile_SendGoal_Response_stamp accepted(::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_MeasureForceProfile_SendGoal_Response_stamp(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response>()
{
  return soil_sampler_interfaces::action::builder::Init_MeasureForceProfile_SendGoal_Response_accepted();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_MeasureForceProfile_SendGoal_Event_response
{
public:
  explicit Init_MeasureForceProfile_SendGoal_Event_response(::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event response(::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event msg_;
};

class Init_MeasureForceProfile_SendGoal_Event_request
{
public:
  explicit Init_MeasureForceProfile_SendGoal_Event_request(::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_SendGoal_Event_response request(::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_MeasureForceProfile_SendGoal_Event_response(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event msg_;
};

class Init_MeasureForceProfile_SendGoal_Event_info
{
public:
  Init_MeasureForceProfile_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MeasureForceProfile_SendGoal_Event_request info(::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_MeasureForceProfile_SendGoal_Event_request(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event>()
{
  return soil_sampler_interfaces::action::builder::Init_MeasureForceProfile_SendGoal_Event_info();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_MeasureForceProfile_GetResult_Request_goal_id
{
public:
  Init_MeasureForceProfile_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request goal_id(::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request>()
{
  return soil_sampler_interfaces::action::builder::Init_MeasureForceProfile_GetResult_Request_goal_id();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_MeasureForceProfile_GetResult_Response_result
{
public:
  explicit Init_MeasureForceProfile_GetResult_Response_result(::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response result(::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response msg_;
};

class Init_MeasureForceProfile_GetResult_Response_status
{
public:
  Init_MeasureForceProfile_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MeasureForceProfile_GetResult_Response_result status(::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_MeasureForceProfile_GetResult_Response_result(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response>()
{
  return soil_sampler_interfaces::action::builder::Init_MeasureForceProfile_GetResult_Response_status();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_MeasureForceProfile_GetResult_Event_response
{
public:
  explicit Init_MeasureForceProfile_GetResult_Event_response(::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event response(::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event msg_;
};

class Init_MeasureForceProfile_GetResult_Event_request
{
public:
  explicit Init_MeasureForceProfile_GetResult_Event_request(::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_MeasureForceProfile_GetResult_Event_response request(::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_MeasureForceProfile_GetResult_Event_response(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event msg_;
};

class Init_MeasureForceProfile_GetResult_Event_info
{
public:
  Init_MeasureForceProfile_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MeasureForceProfile_GetResult_Event_request info(::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_MeasureForceProfile_GetResult_Event_request(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event>()
{
  return soil_sampler_interfaces::action::builder::Init_MeasureForceProfile_GetResult_Event_info();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_MeasureForceProfile_FeedbackMessage_feedback
{
public:
  explicit Init_MeasureForceProfile_FeedbackMessage_feedback(::soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage feedback(::soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage msg_;
};

class Init_MeasureForceProfile_FeedbackMessage_goal_id
{
public:
  Init_MeasureForceProfile_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MeasureForceProfile_FeedbackMessage_feedback goal_id(::soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MeasureForceProfile_FeedbackMessage_feedback(msg_);
  }

private:
  ::soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage>()
{
  return soil_sampler_interfaces::action::builder::Init_MeasureForceProfile_FeedbackMessage_goal_id();
}

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__MEASURE_FORCE_PROFILE__BUILDER_HPP_
