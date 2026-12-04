// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from soil_sampler_interfaces:action/TakeSoilSample.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/action/take_soil_sample.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__TAKE_SOIL_SAMPLE__BUILDER_HPP_
#define SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__TAKE_SOIL_SAMPLE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "soil_sampler_interfaces/action/detail/take_soil_sample__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeSoilSample_Goal_double_row
{
public:
  explicit Init_TakeSoilSample_Goal_double_row(::soil_sampler_interfaces::action::TakeSoilSample_Goal & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::TakeSoilSample_Goal double_row(::soil_sampler_interfaces::action::TakeSoilSample_Goal::_double_row_type arg)
  {
    msg_.double_row = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_Goal msg_;
};

class Init_TakeSoilSample_Goal_dwell_time
{
public:
  explicit Init_TakeSoilSample_Goal_dwell_time(::soil_sampler_interfaces::action::TakeSoilSample_Goal & msg)
  : msg_(msg)
  {}
  Init_TakeSoilSample_Goal_double_row dwell_time(::soil_sampler_interfaces::action::TakeSoilSample_Goal::_dwell_time_type arg)
  {
    msg_.dwell_time = std::move(arg);
    return Init_TakeSoilSample_Goal_double_row(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_Goal msg_;
};

class Init_TakeSoilSample_Goal_target_depth
{
public:
  Init_TakeSoilSample_Goal_target_depth()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeSoilSample_Goal_dwell_time target_depth(::soil_sampler_interfaces::action::TakeSoilSample_Goal::_target_depth_type arg)
  {
    msg_.target_depth = std::move(arg);
    return Init_TakeSoilSample_Goal_dwell_time(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::TakeSoilSample_Goal>()
{
  return soil_sampler_interfaces::action::builder::Init_TakeSoilSample_Goal_target_depth();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeSoilSample_Result_success
{
public:
  explicit Init_TakeSoilSample_Result_success(::soil_sampler_interfaces::action::TakeSoilSample_Result & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::TakeSoilSample_Result success(::soil_sampler_interfaces::action::TakeSoilSample_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_Result msg_;
};

class Init_TakeSoilSample_Result_message
{
public:
  explicit Init_TakeSoilSample_Result_message(::soil_sampler_interfaces::action::TakeSoilSample_Result & msg)
  : msg_(msg)
  {}
  Init_TakeSoilSample_Result_success message(::soil_sampler_interfaces::action::TakeSoilSample_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_TakeSoilSample_Result_success(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_Result msg_;
};

class Init_TakeSoilSample_Result_samples
{
public:
  Init_TakeSoilSample_Result_samples()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeSoilSample_Result_message samples(::soil_sampler_interfaces::action::TakeSoilSample_Result::_samples_type arg)
  {
    msg_.samples = std::move(arg);
    return Init_TakeSoilSample_Result_message(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::TakeSoilSample_Result>()
{
  return soil_sampler_interfaces::action::builder::Init_TakeSoilSample_Result_samples();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeSoilSample_Feedback_current_force
{
public:
  explicit Init_TakeSoilSample_Feedback_current_force(::soil_sampler_interfaces::action::TakeSoilSample_Feedback & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::TakeSoilSample_Feedback current_force(::soil_sampler_interfaces::action::TakeSoilSample_Feedback::_current_force_type arg)
  {
    msg_.current_force = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_Feedback msg_;
};

class Init_TakeSoilSample_Feedback_current_depth
{
public:
  explicit Init_TakeSoilSample_Feedback_current_depth(::soil_sampler_interfaces::action::TakeSoilSample_Feedback & msg)
  : msg_(msg)
  {}
  Init_TakeSoilSample_Feedback_current_force current_depth(::soil_sampler_interfaces::action::TakeSoilSample_Feedback::_current_depth_type arg)
  {
    msg_.current_depth = std::move(arg);
    return Init_TakeSoilSample_Feedback_current_force(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_Feedback msg_;
};

class Init_TakeSoilSample_Feedback_current_state
{
public:
  Init_TakeSoilSample_Feedback_current_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeSoilSample_Feedback_current_depth current_state(::soil_sampler_interfaces::action::TakeSoilSample_Feedback::_current_state_type arg)
  {
    msg_.current_state = std::move(arg);
    return Init_TakeSoilSample_Feedback_current_depth(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::TakeSoilSample_Feedback>()
{
  return soil_sampler_interfaces::action::builder::Init_TakeSoilSample_Feedback_current_state();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeSoilSample_SendGoal_Request_goal
{
public:
  explicit Init_TakeSoilSample_SendGoal_Request_goal(::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request goal(::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request msg_;
};

class Init_TakeSoilSample_SendGoal_Request_goal_id
{
public:
  Init_TakeSoilSample_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeSoilSample_SendGoal_Request_goal goal_id(::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_TakeSoilSample_SendGoal_Request_goal(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request>()
{
  return soil_sampler_interfaces::action::builder::Init_TakeSoilSample_SendGoal_Request_goal_id();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeSoilSample_SendGoal_Response_stamp
{
public:
  explicit Init_TakeSoilSample_SendGoal_Response_stamp(::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response stamp(::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response msg_;
};

class Init_TakeSoilSample_SendGoal_Response_accepted
{
public:
  Init_TakeSoilSample_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeSoilSample_SendGoal_Response_stamp accepted(::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_TakeSoilSample_SendGoal_Response_stamp(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response>()
{
  return soil_sampler_interfaces::action::builder::Init_TakeSoilSample_SendGoal_Response_accepted();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeSoilSample_SendGoal_Event_response
{
public:
  explicit Init_TakeSoilSample_SendGoal_Event_response(::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event response(::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event msg_;
};

class Init_TakeSoilSample_SendGoal_Event_request
{
public:
  explicit Init_TakeSoilSample_SendGoal_Event_request(::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_TakeSoilSample_SendGoal_Event_response request(::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_TakeSoilSample_SendGoal_Event_response(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event msg_;
};

class Init_TakeSoilSample_SendGoal_Event_info
{
public:
  Init_TakeSoilSample_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeSoilSample_SendGoal_Event_request info(::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_TakeSoilSample_SendGoal_Event_request(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event>()
{
  return soil_sampler_interfaces::action::builder::Init_TakeSoilSample_SendGoal_Event_info();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeSoilSample_GetResult_Request_goal_id
{
public:
  Init_TakeSoilSample_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request goal_id(::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request>()
{
  return soil_sampler_interfaces::action::builder::Init_TakeSoilSample_GetResult_Request_goal_id();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeSoilSample_GetResult_Response_result
{
public:
  explicit Init_TakeSoilSample_GetResult_Response_result(::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response result(::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response msg_;
};

class Init_TakeSoilSample_GetResult_Response_status
{
public:
  Init_TakeSoilSample_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeSoilSample_GetResult_Response_result status(::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_TakeSoilSample_GetResult_Response_result(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response>()
{
  return soil_sampler_interfaces::action::builder::Init_TakeSoilSample_GetResult_Response_status();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeSoilSample_GetResult_Event_response
{
public:
  explicit Init_TakeSoilSample_GetResult_Event_response(::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event response(::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event msg_;
};

class Init_TakeSoilSample_GetResult_Event_request
{
public:
  explicit Init_TakeSoilSample_GetResult_Event_request(::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_TakeSoilSample_GetResult_Event_response request(::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_TakeSoilSample_GetResult_Event_response(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event msg_;
};

class Init_TakeSoilSample_GetResult_Event_info
{
public:
  Init_TakeSoilSample_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeSoilSample_GetResult_Event_request info(::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_TakeSoilSample_GetResult_Event_request(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event>()
{
  return soil_sampler_interfaces::action::builder::Init_TakeSoilSample_GetResult_Event_info();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeSoilSample_FeedbackMessage_feedback
{
public:
  explicit Init_TakeSoilSample_FeedbackMessage_feedback(::soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage feedback(::soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage msg_;
};

class Init_TakeSoilSample_FeedbackMessage_goal_id
{
public:
  Init_TakeSoilSample_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeSoilSample_FeedbackMessage_feedback goal_id(::soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_TakeSoilSample_FeedbackMessage_feedback(msg_);
  }

private:
  ::soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage>()
{
  return soil_sampler_interfaces::action::builder::Init_TakeSoilSample_FeedbackMessage_goal_id();
}

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__TAKE_SOIL_SAMPLE__BUILDER_HPP_
