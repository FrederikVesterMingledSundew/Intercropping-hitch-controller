// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from soil_sampler_interfaces:msg/ExperimentSample.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/experiment_sample.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__EXPERIMENT_SAMPLE__BUILDER_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__EXPERIMENT_SAMPLE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "soil_sampler_interfaces/msg/detail/experiment_sample__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace soil_sampler_interfaces
{

namespace msg
{

namespace builder
{

class Init_ExperimentSample_sample
{
public:
  explicit Init_ExperimentSample_sample(::soil_sampler_interfaces::msg::ExperimentSample & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::msg::ExperimentSample sample(::soil_sampler_interfaces::msg::ExperimentSample::_sample_type arg)
  {
    msg_.sample = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ExperimentSample msg_;
};

class Init_ExperimentSample_heading
{
public:
  explicit Init_ExperimentSample_heading(::soil_sampler_interfaces::msg::ExperimentSample & msg)
  : msg_(msg)
  {}
  Init_ExperimentSample_sample heading(::soil_sampler_interfaces::msg::ExperimentSample::_heading_type arg)
  {
    msg_.heading = std::move(arg);
    return Init_ExperimentSample_sample(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ExperimentSample msg_;
};

class Init_ExperimentSample_y
{
public:
  explicit Init_ExperimentSample_y(::soil_sampler_interfaces::msg::ExperimentSample & msg)
  : msg_(msg)
  {}
  Init_ExperimentSample_heading y(::soil_sampler_interfaces::msg::ExperimentSample::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_ExperimentSample_heading(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ExperimentSample msg_;
};

class Init_ExperimentSample_x
{
public:
  explicit Init_ExperimentSample_x(::soil_sampler_interfaces::msg::ExperimentSample & msg)
  : msg_(msg)
  {}
  Init_ExperimentSample_y x(::soil_sampler_interfaces::msg::ExperimentSample::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_ExperimentSample_y(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ExperimentSample msg_;
};

class Init_ExperimentSample_row
{
public:
  explicit Init_ExperimentSample_row(::soil_sampler_interfaces::msg::ExperimentSample & msg)
  : msg_(msg)
  {}
  Init_ExperimentSample_x row(::soil_sampler_interfaces::msg::ExperimentSample::_row_type arg)
  {
    msg_.row = std::move(arg);
    return Init_ExperimentSample_x(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ExperimentSample msg_;
};

class Init_ExperimentSample_timestamp
{
public:
  Init_ExperimentSample_timestamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExperimentSample_row timestamp(::soil_sampler_interfaces::msg::ExperimentSample::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_ExperimentSample_row(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::ExperimentSample msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::msg::ExperimentSample>()
{
  return soil_sampler_interfaces::msg::builder::Init_ExperimentSample_timestamp();
}

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__EXPERIMENT_SAMPLE__BUILDER_HPP_
