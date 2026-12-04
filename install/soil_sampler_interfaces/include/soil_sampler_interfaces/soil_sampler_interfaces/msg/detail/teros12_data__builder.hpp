// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from soil_sampler_interfaces:msg/Teros12Data.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/teros12_data.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__TEROS12_DATA__BUILDER_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__TEROS12_DATA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "soil_sampler_interfaces/msg/detail/teros12_data__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace soil_sampler_interfaces
{

namespace msg
{

namespace builder
{

class Init_Teros12Data_electrical_conductivity_stddev
{
public:
  explicit Init_Teros12Data_electrical_conductivity_stddev(::soil_sampler_interfaces::msg::Teros12Data & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::msg::Teros12Data electrical_conductivity_stddev(::soil_sampler_interfaces::msg::Teros12Data::_electrical_conductivity_stddev_type arg)
  {
    msg_.electrical_conductivity_stddev = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Teros12Data msg_;
};

class Init_Teros12Data_electrical_conductivity_mean
{
public:
  explicit Init_Teros12Data_electrical_conductivity_mean(::soil_sampler_interfaces::msg::Teros12Data & msg)
  : msg_(msg)
  {}
  Init_Teros12Data_electrical_conductivity_stddev electrical_conductivity_mean(::soil_sampler_interfaces::msg::Teros12Data::_electrical_conductivity_mean_type arg)
  {
    msg_.electrical_conductivity_mean = std::move(arg);
    return Init_Teros12Data_electrical_conductivity_stddev(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Teros12Data msg_;
};

class Init_Teros12Data_temperature_stddev
{
public:
  explicit Init_Teros12Data_temperature_stddev(::soil_sampler_interfaces::msg::Teros12Data & msg)
  : msg_(msg)
  {}
  Init_Teros12Data_electrical_conductivity_mean temperature_stddev(::soil_sampler_interfaces::msg::Teros12Data::_temperature_stddev_type arg)
  {
    msg_.temperature_stddev = std::move(arg);
    return Init_Teros12Data_electrical_conductivity_mean(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Teros12Data msg_;
};

class Init_Teros12Data_temperature_mean
{
public:
  explicit Init_Teros12Data_temperature_mean(::soil_sampler_interfaces::msg::Teros12Data & msg)
  : msg_(msg)
  {}
  Init_Teros12Data_temperature_stddev temperature_mean(::soil_sampler_interfaces::msg::Teros12Data::_temperature_mean_type arg)
  {
    msg_.temperature_mean = std::move(arg);
    return Init_Teros12Data_temperature_stddev(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Teros12Data msg_;
};

class Init_Teros12Data_volumetric_water_content_stddev
{
public:
  explicit Init_Teros12Data_volumetric_water_content_stddev(::soil_sampler_interfaces::msg::Teros12Data & msg)
  : msg_(msg)
  {}
  Init_Teros12Data_temperature_mean volumetric_water_content_stddev(::soil_sampler_interfaces::msg::Teros12Data::_volumetric_water_content_stddev_type arg)
  {
    msg_.volumetric_water_content_stddev = std::move(arg);
    return Init_Teros12Data_temperature_mean(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Teros12Data msg_;
};

class Init_Teros12Data_volumetric_water_content_mean
{
public:
  Init_Teros12Data_volumetric_water_content_mean()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Teros12Data_volumetric_water_content_stddev volumetric_water_content_mean(::soil_sampler_interfaces::msg::Teros12Data::_volumetric_water_content_mean_type arg)
  {
    msg_.volumetric_water_content_mean = std::move(arg);
    return Init_Teros12Data_volumetric_water_content_stddev(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Teros12Data msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::msg::Teros12Data>()
{
  return soil_sampler_interfaces::msg::builder::Init_Teros12Data_volumetric_water_content_mean();
}

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__TEROS12_DATA__BUILDER_HPP_
