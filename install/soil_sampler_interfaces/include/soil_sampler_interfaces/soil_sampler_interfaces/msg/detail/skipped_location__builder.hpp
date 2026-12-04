// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from soil_sampler_interfaces:msg/SkippedLocation.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/skipped_location.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SKIPPED_LOCATION__BUILDER_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SKIPPED_LOCATION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "soil_sampler_interfaces/msg/detail/skipped_location__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace soil_sampler_interfaces
{

namespace msg
{

namespace builder
{

class Init_SkippedLocation_max_rate
{
public:
  explicit Init_SkippedLocation_max_rate(::soil_sampler_interfaces::msg::SkippedLocation & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::msg::SkippedLocation max_rate(::soil_sampler_interfaces::msg::SkippedLocation::_max_rate_type arg)
  {
    msg_.max_rate = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::SkippedLocation msg_;
};

class Init_SkippedLocation_peak_force
{
public:
  explicit Init_SkippedLocation_peak_force(::soil_sampler_interfaces::msg::SkippedLocation & msg)
  : msg_(msg)
  {}
  Init_SkippedLocation_max_rate peak_force(::soil_sampler_interfaces::msg::SkippedLocation::_peak_force_type arg)
  {
    msg_.peak_force = std::move(arg);
    return Init_SkippedLocation_max_rate(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::SkippedLocation msg_;
};

class Init_SkippedLocation_depth
{
public:
  explicit Init_SkippedLocation_depth(::soil_sampler_interfaces::msg::SkippedLocation & msg)
  : msg_(msg)
  {}
  Init_SkippedLocation_peak_force depth(::soil_sampler_interfaces::msg::SkippedLocation::_depth_type arg)
  {
    msg_.depth = std::move(arg);
    return Init_SkippedLocation_peak_force(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::SkippedLocation msg_;
};

class Init_SkippedLocation_reason
{
public:
  explicit Init_SkippedLocation_reason(::soil_sampler_interfaces::msg::SkippedLocation & msg)
  : msg_(msg)
  {}
  Init_SkippedLocation_depth reason(::soil_sampler_interfaces::msg::SkippedLocation::_reason_type arg)
  {
    msg_.reason = std::move(arg);
    return Init_SkippedLocation_depth(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::SkippedLocation msg_;
};

class Init_SkippedLocation_row
{
public:
  explicit Init_SkippedLocation_row(::soil_sampler_interfaces::msg::SkippedLocation & msg)
  : msg_(msg)
  {}
  Init_SkippedLocation_reason row(::soil_sampler_interfaces::msg::SkippedLocation::_row_type arg)
  {
    msg_.row = std::move(arg);
    return Init_SkippedLocation_reason(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::SkippedLocation msg_;
};

class Init_SkippedLocation_heading
{
public:
  explicit Init_SkippedLocation_heading(::soil_sampler_interfaces::msg::SkippedLocation & msg)
  : msg_(msg)
  {}
  Init_SkippedLocation_row heading(::soil_sampler_interfaces::msg::SkippedLocation::_heading_type arg)
  {
    msg_.heading = std::move(arg);
    return Init_SkippedLocation_row(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::SkippedLocation msg_;
};

class Init_SkippedLocation_y
{
public:
  explicit Init_SkippedLocation_y(::soil_sampler_interfaces::msg::SkippedLocation & msg)
  : msg_(msg)
  {}
  Init_SkippedLocation_heading y(::soil_sampler_interfaces::msg::SkippedLocation::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_SkippedLocation_heading(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::SkippedLocation msg_;
};

class Init_SkippedLocation_x
{
public:
  explicit Init_SkippedLocation_x(::soil_sampler_interfaces::msg::SkippedLocation & msg)
  : msg_(msg)
  {}
  Init_SkippedLocation_y x(::soil_sampler_interfaces::msg::SkippedLocation::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_SkippedLocation_y(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::SkippedLocation msg_;
};

class Init_SkippedLocation_timestamp
{
public:
  Init_SkippedLocation_timestamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SkippedLocation_x timestamp(::soil_sampler_interfaces::msg::SkippedLocation::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_SkippedLocation_x(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::SkippedLocation msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::msg::SkippedLocation>()
{
  return soil_sampler_interfaces::msg::builder::Init_SkippedLocation_timestamp();
}

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SKIPPED_LOCATION__BUILDER_HPP_
