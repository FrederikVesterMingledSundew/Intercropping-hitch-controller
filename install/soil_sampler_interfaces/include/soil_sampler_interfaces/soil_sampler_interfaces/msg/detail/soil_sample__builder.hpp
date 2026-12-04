// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from soil_sampler_interfaces:msg/SoilSample.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/soil_sample.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SOIL_SAMPLE__BUILDER_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SOIL_SAMPLE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "soil_sampler_interfaces/msg/detail/soil_sample__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace soil_sampler_interfaces
{

namespace msg
{

namespace builder
{

class Init_SoilSample_sen0658
{
public:
  explicit Init_SoilSample_sen0658(::soil_sampler_interfaces::msg::SoilSample & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::msg::SoilSample sen0658(::soil_sampler_interfaces::msg::SoilSample::_sen0658_type arg)
  {
    msg_.sen0658 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::SoilSample msg_;
};

class Init_SoilSample_teros12
{
public:
  explicit Init_SoilSample_teros12(::soil_sampler_interfaces::msg::SoilSample & msg)
  : msg_(msg)
  {}
  Init_SoilSample_sen0658 teros12(::soil_sampler_interfaces::msg::SoilSample::_teros12_type arg)
  {
    msg_.teros12 = std::move(arg);
    return Init_SoilSample_sen0658(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::SoilSample msg_;
};

class Init_SoilSample_depth
{
public:
  explicit Init_SoilSample_depth(::soil_sampler_interfaces::msg::SoilSample & msg)
  : msg_(msg)
  {}
  Init_SoilSample_teros12 depth(::soil_sampler_interfaces::msg::SoilSample::_depth_type arg)
  {
    msg_.depth = std::move(arg);
    return Init_SoilSample_teros12(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::SoilSample msg_;
};

class Init_SoilSample_timestamp
{
public:
  Init_SoilSample_timestamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SoilSample_depth timestamp(::soil_sampler_interfaces::msg::SoilSample::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_SoilSample_depth(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::SoilSample msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::msg::SoilSample>()
{
  return soil_sampler_interfaces::msg::builder::Init_SoilSample_timestamp();
}

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SOIL_SAMPLE__BUILDER_HPP_
