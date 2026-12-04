// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from soil_sampler_interfaces:msg/Sen0658Data.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/sen0658_data.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SEN0658_DATA__BUILDER_HPP_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SEN0658_DATA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "soil_sampler_interfaces/msg/detail/sen0658_data__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace soil_sampler_interfaces
{

namespace msg
{

namespace builder
{

class Init_Sen0658Data_rainfall
{
public:
  explicit Init_Sen0658Data_rainfall(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  ::soil_sampler_interfaces::msg::Sen0658Data rainfall(::soil_sampler_interfaces::msg::Sen0658Data::_rainfall_type arg)
  {
    msg_.rainfall = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_illuminance
{
public:
  explicit Init_Sen0658Data_illuminance(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_rainfall illuminance(::soil_sampler_interfaces::msg::Sen0658Data::_illuminance_type arg)
  {
    msg_.illuminance = std::move(arg);
    return Init_Sen0658Data_rainfall(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_pressure_stddev
{
public:
  explicit Init_Sen0658Data_pressure_stddev(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_illuminance pressure_stddev(::soil_sampler_interfaces::msg::Sen0658Data::_pressure_stddev_type arg)
  {
    msg_.pressure_stddev = std::move(arg);
    return Init_Sen0658Data_illuminance(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_pressure_mean
{
public:
  explicit Init_Sen0658Data_pressure_mean(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_pressure_stddev pressure_mean(::soil_sampler_interfaces::msg::Sen0658Data::_pressure_mean_type arg)
  {
    msg_.pressure_mean = std::move(arg);
    return Init_Sen0658Data_pressure_stddev(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_pm10_stddev
{
public:
  explicit Init_Sen0658Data_pm10_stddev(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_pressure_mean pm10_stddev(::soil_sampler_interfaces::msg::Sen0658Data::_pm10_stddev_type arg)
  {
    msg_.pm10_stddev = std::move(arg);
    return Init_Sen0658Data_pressure_mean(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_pm10_mean
{
public:
  explicit Init_Sen0658Data_pm10_mean(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_pm10_stddev pm10_mean(::soil_sampler_interfaces::msg::Sen0658Data::_pm10_mean_type arg)
  {
    msg_.pm10_mean = std::move(arg);
    return Init_Sen0658Data_pm10_stddev(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_pm2_5_stddev
{
public:
  explicit Init_Sen0658Data_pm2_5_stddev(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_pm10_mean pm2_5_stddev(::soil_sampler_interfaces::msg::Sen0658Data::_pm2_5_stddev_type arg)
  {
    msg_.pm2_5_stddev = std::move(arg);
    return Init_Sen0658Data_pm10_mean(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_pm2_5_mean
{
public:
  explicit Init_Sen0658Data_pm2_5_mean(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_pm2_5_stddev pm2_5_mean(::soil_sampler_interfaces::msg::Sen0658Data::_pm2_5_mean_type arg)
  {
    msg_.pm2_5_mean = std::move(arg);
    return Init_Sen0658Data_pm2_5_stddev(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_noise_stddev
{
public:
  explicit Init_Sen0658Data_noise_stddev(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_pm2_5_mean noise_stddev(::soil_sampler_interfaces::msg::Sen0658Data::_noise_stddev_type arg)
  {
    msg_.noise_stddev = std::move(arg);
    return Init_Sen0658Data_pm2_5_mean(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_noise_mean
{
public:
  explicit Init_Sen0658Data_noise_mean(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_noise_stddev noise_mean(::soil_sampler_interfaces::msg::Sen0658Data::_noise_mean_type arg)
  {
    msg_.noise_mean = std::move(arg);
    return Init_Sen0658Data_noise_stddev(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_temperature_stddev
{
public:
  explicit Init_Sen0658Data_temperature_stddev(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_noise_mean temperature_stddev(::soil_sampler_interfaces::msg::Sen0658Data::_temperature_stddev_type arg)
  {
    msg_.temperature_stddev = std::move(arg);
    return Init_Sen0658Data_noise_mean(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_temperature_mean
{
public:
  explicit Init_Sen0658Data_temperature_mean(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_temperature_stddev temperature_mean(::soil_sampler_interfaces::msg::Sen0658Data::_temperature_mean_type arg)
  {
    msg_.temperature_mean = std::move(arg);
    return Init_Sen0658Data_temperature_stddev(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_humidity_stddev
{
public:
  explicit Init_Sen0658Data_humidity_stddev(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_temperature_mean humidity_stddev(::soil_sampler_interfaces::msg::Sen0658Data::_humidity_stddev_type arg)
  {
    msg_.humidity_stddev = std::move(arg);
    return Init_Sen0658Data_temperature_mean(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_humidity_mean
{
public:
  explicit Init_Sen0658Data_humidity_mean(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_humidity_stddev humidity_mean(::soil_sampler_interfaces::msg::Sen0658Data::_humidity_mean_type arg)
  {
    msg_.humidity_mean = std::move(arg);
    return Init_Sen0658Data_humidity_stddev(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_wind_direction_stddev
{
public:
  explicit Init_Sen0658Data_wind_direction_stddev(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_humidity_mean wind_direction_stddev(::soil_sampler_interfaces::msg::Sen0658Data::_wind_direction_stddev_type arg)
  {
    msg_.wind_direction_stddev = std::move(arg);
    return Init_Sen0658Data_humidity_mean(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_wind_direction_mean
{
public:
  explicit Init_Sen0658Data_wind_direction_mean(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_wind_direction_stddev wind_direction_mean(::soil_sampler_interfaces::msg::Sen0658Data::_wind_direction_mean_type arg)
  {
    msg_.wind_direction_mean = std::move(arg);
    return Init_Sen0658Data_wind_direction_stddev(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_wind_direction_gear
{
public:
  explicit Init_Sen0658Data_wind_direction_gear(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_wind_direction_mean wind_direction_gear(::soil_sampler_interfaces::msg::Sen0658Data::_wind_direction_gear_type arg)
  {
    msg_.wind_direction_gear = std::move(arg);
    return Init_Sen0658Data_wind_direction_mean(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_wind_speed_stddev
{
public:
  explicit Init_Sen0658Data_wind_speed_stddev(::soil_sampler_interfaces::msg::Sen0658Data & msg)
  : msg_(msg)
  {}
  Init_Sen0658Data_wind_direction_gear wind_speed_stddev(::soil_sampler_interfaces::msg::Sen0658Data::_wind_speed_stddev_type arg)
  {
    msg_.wind_speed_stddev = std::move(arg);
    return Init_Sen0658Data_wind_direction_gear(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

class Init_Sen0658Data_wind_speed_mean
{
public:
  Init_Sen0658Data_wind_speed_mean()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Sen0658Data_wind_speed_stddev wind_speed_mean(::soil_sampler_interfaces::msg::Sen0658Data::_wind_speed_mean_type arg)
  {
    msg_.wind_speed_mean = std::move(arg);
    return Init_Sen0658Data_wind_speed_stddev(msg_);
  }

private:
  ::soil_sampler_interfaces::msg::Sen0658Data msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::soil_sampler_interfaces::msg::Sen0658Data>()
{
  return soil_sampler_interfaces::msg::builder::Init_Sen0658Data_wind_speed_mean();
}

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SEN0658_DATA__BUILDER_HPP_
