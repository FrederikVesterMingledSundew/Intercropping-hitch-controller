// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from soil_sampler_interfaces:srv/GetRestDepth.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/srv/get_rest_depth.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__SRV__DETAIL__GET_REST_DEPTH__BUILDER_HPP_
#define SOIL_SAMPLER_INTERFACES__SRV__DETAIL__GET_REST_DEPTH__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "soil_sampler_interfaces/srv/detail/get_rest_depth__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace soil_sampler_interfaces
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::srv::GetRestDepth_Request>()
{
  return ::soil_sampler_interfaces::srv::GetRestDepth_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace srv
{

namespace builder
{

class Init_GetRestDepth_Response_rest_depth
{
public:
  Init_GetRestDepth_Response_rest_depth()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::soil_sampler_interfaces::srv::GetRestDepth_Response rest_depth(::soil_sampler_interfaces::srv::GetRestDepth_Response::_rest_depth_type arg)
  {
    msg_.rest_depth = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::srv::GetRestDepth_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::srv::GetRestDepth_Response>()
{
  return soil_sampler_interfaces::srv::builder::Init_GetRestDepth_Response_rest_depth();
}

}  // namespace soil_sampler_interfaces


namespace soil_sampler_interfaces
{

namespace srv
{

namespace builder
{

class Init_GetRestDepth_Event_response
{
public:
  explicit Init_GetRestDepth_Event_response(::soil_sampler_interfaces::srv::GetRestDepth_Event & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::srv::GetRestDepth_Event response(::soil_sampler_interfaces::srv::GetRestDepth_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::srv::GetRestDepth_Event msg_;
};

class Init_GetRestDepth_Event_request
{
public:
  explicit Init_GetRestDepth_Event_request(::soil_sampler_interfaces::srv::GetRestDepth_Event & msg)
  : msg_(msg)
  {}
  Init_GetRestDepth_Event_response request(::soil_sampler_interfaces::srv::GetRestDepth_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_GetRestDepth_Event_response(msg_);
  }

private:
  ::soil_sampler_interfaces::srv::GetRestDepth_Event msg_;
};

class Init_GetRestDepth_Event_info
{
public:
  Init_GetRestDepth_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetRestDepth_Event_request info(::soil_sampler_interfaces::srv::GetRestDepth_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_GetRestDepth_Event_request(msg_);
  }

private:
  ::soil_sampler_interfaces::srv::GetRestDepth_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::srv::GetRestDepth_Event>()
{
  return soil_sampler_interfaces::srv::builder::Init_GetRestDepth_Event_info();
}

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__SRV__DETAIL__GET_REST_DEPTH__BUILDER_HPP_
