// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from soil_sampler_interfaces:msg/ForceProfileSample.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/force_profile_sample.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__FORCE_PROFILE_SAMPLE__BUILDER_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__FORCE_PROFILE_SAMPLE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "soil_sampler_interfaces/msg/detail/force_profile_sample__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace soil_sampler_interfaces
{

namespace msg
{

namespace builder
{

class Init_ForceProfileSample_rate
{
public:
  explicit Init_ForceProfileSample_rate(::soil_sampler_interfaces::msg::ForceProfileSample & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::msg::ForceProfileSample rate(::soil_sampler_interfaces::msg::ForceProfileSample::_rate_type arg)
  {
    msg_.rate = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ForceProfileSample msg_;
};

class Init_ForceProfileSample_force
{
public:
  explicit Init_ForceProfileSample_force(::soil_sampler_interfaces::msg::ForceProfileSample & msg)
  : msg_(msg)
  {}
  Init_ForceProfileSample_rate force(::soil_sampler_interfaces::msg::ForceProfileSample::_force_type arg)
  {
    msg_.force = std::move(arg);
    return Init_ForceProfileSample_rate(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ForceProfileSample msg_;
};

class Init_ForceProfileSample_depth
{
public:
  explicit Init_ForceProfileSample_depth(::soil_sampler_interfaces::msg::ForceProfileSample & msg)
  : msg_(msg)
  {}
  Init_ForceProfileSample_force depth(::soil_sampler_interfaces::msg::ForceProfileSample::_depth_type arg)
  {
    msg_.depth = std::move(arg);
    return Init_ForceProfileSample_force(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ForceProfileSample msg_;
};

class Init_ForceProfileSample_run_id
{
public:
  explicit Init_ForceProfileSample_run_id(::soil_sampler_interfaces::msg::ForceProfileSample & msg)
  : msg_(msg)
  {}
  Init_ForceProfileSample_depth run_id(::soil_sampler_interfaces::msg::ForceProfileSample::_run_id_type arg)
  {
    msg_.run_id = std::move(arg);
    return Init_ForceProfileSample_depth(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ForceProfileSample msg_;
};

class Init_ForceProfileSample_header
{
public:
  Init_ForceProfileSample_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ForceProfileSample_run_id header(::soil_sampler_interfaces::msg::ForceProfileSample::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ForceProfileSample_run_id(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ForceProfileSample msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::msg::ForceProfileSample>()
{
  return soil_sampler_interfaces::msg::builder::Init_ForceProfileSample_header();
}

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__FORCE_PROFILE_SAMPLE__BUILDER_HPP_
