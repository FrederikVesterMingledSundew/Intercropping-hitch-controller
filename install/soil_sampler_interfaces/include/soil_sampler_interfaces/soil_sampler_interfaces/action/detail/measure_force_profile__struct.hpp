// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from soil_sampler_interfaces:action/MeasureForceProfile.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/action/measure_force_profile.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__MEASURE_FORCE_PROFILE__STRUCT_HPP_
#define SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__MEASURE_FORCE_PROFILE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_Goal __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_Goal __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MeasureForceProfile_Goal_
{
  using Type = MeasureForceProfile_Goal_<ContainerAllocator>;

  explicit MeasureForceProfile_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->record_bag = true;
      this->return_after_profile = true;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->force_threshold = 0.0f;
      this->rate_threshold = 0.0f;
      this->dwell_time = 0.0f;
      this->record_bag = false;
      this->return_after_profile = false;
      this->return_depth = 0.0f;
    }
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->force_threshold = 0.0f;
      this->rate_threshold = 0.0f;
      this->dwell_time = 0.0f;
      this->return_depth = 0.0f;
    }
  }

  explicit MeasureForceProfile_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->record_bag = true;
      this->return_after_profile = true;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->force_threshold = 0.0f;
      this->rate_threshold = 0.0f;
      this->dwell_time = 0.0f;
      this->record_bag = false;
      this->return_after_profile = false;
      this->return_depth = 0.0f;
    }
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->force_threshold = 0.0f;
      this->rate_threshold = 0.0f;
      this->dwell_time = 0.0f;
      this->return_depth = 0.0f;
    }
  }

  // field types and members
  using _force_threshold_type =
    float;
  _force_threshold_type force_threshold;
  using _rate_threshold_type =
    float;
  _rate_threshold_type rate_threshold;
  using _dwell_time_type =
    float;
  _dwell_time_type dwell_time;
  using _record_bag_type =
    bool;
  _record_bag_type record_bag;
  using _return_after_profile_type =
    bool;
  _return_after_profile_type return_after_profile;
  using _return_depth_type =
    float;
  _return_depth_type return_depth;

  // setters for named parameter idiom
  Type & set__force_threshold(
    const float & _arg)
  {
    this->force_threshold = _arg;
    return *this;
  }
  Type & set__rate_threshold(
    const float & _arg)
  {
    this->rate_threshold = _arg;
    return *this;
  }
  Type & set__dwell_time(
    const float & _arg)
  {
    this->dwell_time = _arg;
    return *this;
  }
  Type & set__record_bag(
    const bool & _arg)
  {
    this->record_bag = _arg;
    return *this;
  }
  Type & set__return_after_profile(
    const bool & _arg)
  {
    this->return_after_profile = _arg;
    return *this;
  }
  Type & set__return_depth(
    const float & _arg)
  {
    this->return_depth = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::MeasureForceProfile_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::MeasureForceProfile_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_Goal
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_Goal
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MeasureForceProfile_Goal_ & other) const
  {
    if (this->force_threshold != other.force_threshold) {
      return false;
    }
    if (this->rate_threshold != other.rate_threshold) {
      return false;
    }
    if (this->dwell_time != other.dwell_time) {
      return false;
    }
    if (this->record_bag != other.record_bag) {
      return false;
    }
    if (this->return_after_profile != other.return_after_profile) {
      return false;
    }
    if (this->return_depth != other.return_depth) {
      return false;
    }
    return true;
  }
  bool operator!=(const MeasureForceProfile_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MeasureForceProfile_Goal_

// alias to use template instance with default allocator
using MeasureForceProfile_Goal =
  soil_sampler_interfaces::action::MeasureForceProfile_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'sample'
#include "soil_sampler_interfaces/msg/detail/soil_sample__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_Result __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_Result __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MeasureForceProfile_Result_
{
  using Type = MeasureForceProfile_Result_<ContainerAllocator>;

  explicit MeasureForceProfile_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : sample(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
      this->sample_collected = false;
      this->stop_reason = 0;
      this->classification = 0;
      this->bag_path = "";
      this->start_depth = 0.0f;
      this->final_depth = 0.0f;
      this->final_force = 0.0f;
      this->peak_force = 0.0f;
      this->max_rate = 0.0f;
      this->sample_count = 0ul;
    }
  }

  explicit MeasureForceProfile_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc),
    sample(_alloc, _init),
    bag_path(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
      this->sample_collected = false;
      this->stop_reason = 0;
      this->classification = 0;
      this->bag_path = "";
      this->start_depth = 0.0f;
      this->final_depth = 0.0f;
      this->final_force = 0.0f;
      this->peak_force = 0.0f;
      this->max_rate = 0.0f;
      this->sample_count = 0ul;
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;
  using _sample_collected_type =
    bool;
  _sample_collected_type sample_collected;
  using _sample_type =
    soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator>;
  _sample_type sample;
  using _stop_reason_type =
    uint8_t;
  _stop_reason_type stop_reason;
  using _classification_type =
    uint8_t;
  _classification_type classification;
  using _bag_path_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _bag_path_type bag_path;
  using _start_depth_type =
    float;
  _start_depth_type start_depth;
  using _final_depth_type =
    float;
  _final_depth_type final_depth;
  using _final_force_type =
    float;
  _final_force_type final_force;
  using _peak_force_type =
    float;
  _peak_force_type peak_force;
  using _max_rate_type =
    float;
  _max_rate_type max_rate;
  using _sample_count_type =
    uint32_t;
  _sample_count_type sample_count;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }
  Type & set__sample_collected(
    const bool & _arg)
  {
    this->sample_collected = _arg;
    return *this;
  }
  Type & set__sample(
    const soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator> & _arg)
  {
    this->sample = _arg;
    return *this;
  }
  Type & set__stop_reason(
    const uint8_t & _arg)
  {
    this->stop_reason = _arg;
    return *this;
  }
  Type & set__classification(
    const uint8_t & _arg)
  {
    this->classification = _arg;
    return *this;
  }
  Type & set__bag_path(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->bag_path = _arg;
    return *this;
  }
  Type & set__start_depth(
    const float & _arg)
  {
    this->start_depth = _arg;
    return *this;
  }
  Type & set__final_depth(
    const float & _arg)
  {
    this->final_depth = _arg;
    return *this;
  }
  Type & set__final_force(
    const float & _arg)
  {
    this->final_force = _arg;
    return *this;
  }
  Type & set__peak_force(
    const float & _arg)
  {
    this->peak_force = _arg;
    return *this;
  }
  Type & set__max_rate(
    const float & _arg)
  {
    this->max_rate = _arg;
    return *this;
  }
  Type & set__sample_count(
    const uint32_t & _arg)
  {
    this->sample_count = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t STOP_REASON_NONE =
    0u;
  static constexpr uint8_t STOP_REASON_FORCE_THRESHOLD =
    1u;
  static constexpr uint8_t STOP_REASON_MAXIMUM_DEPTH =
    2u;
  static constexpr uint8_t CLASSIFICATION_NO_ROCK =
    1u;
  static constexpr uint8_t CLASSIFICATION_ROCK =
    2u;

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::MeasureForceProfile_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::MeasureForceProfile_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_Result
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_Result
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MeasureForceProfile_Result_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    if (this->sample_collected != other.sample_collected) {
      return false;
    }
    if (this->sample != other.sample) {
      return false;
    }
    if (this->stop_reason != other.stop_reason) {
      return false;
    }
    if (this->classification != other.classification) {
      return false;
    }
    if (this->bag_path != other.bag_path) {
      return false;
    }
    if (this->start_depth != other.start_depth) {
      return false;
    }
    if (this->final_depth != other.final_depth) {
      return false;
    }
    if (this->final_force != other.final_force) {
      return false;
    }
    if (this->peak_force != other.peak_force) {
      return false;
    }
    if (this->max_rate != other.max_rate) {
      return false;
    }
    if (this->sample_count != other.sample_count) {
      return false;
    }
    return true;
  }
  bool operator!=(const MeasureForceProfile_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MeasureForceProfile_Result_

// alias to use template instance with default allocator
using MeasureForceProfile_Result =
  soil_sampler_interfaces::action::MeasureForceProfile_Result_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t MeasureForceProfile_Result_<ContainerAllocator>::STOP_REASON_NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t MeasureForceProfile_Result_<ContainerAllocator>::STOP_REASON_FORCE_THRESHOLD;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t MeasureForceProfile_Result_<ContainerAllocator>::STOP_REASON_MAXIMUM_DEPTH;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t MeasureForceProfile_Result_<ContainerAllocator>::CLASSIFICATION_NO_ROCK;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t MeasureForceProfile_Result_<ContainerAllocator>::CLASSIFICATION_ROCK;
#endif  // __cplusplus < 201703L

}  // namespace action

}  // namespace soil_sampler_interfaces


#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_Feedback __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MeasureForceProfile_Feedback_
{
  using Type = MeasureForceProfile_Feedback_<ContainerAllocator>;

  explicit MeasureForceProfile_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->run_id = "";
      this->current_state = "";
      this->current_depth = 0.0f;
      this->current_force = 0.0f;
      this->max_rate = 0.0f;
    }
  }

  explicit MeasureForceProfile_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : run_id(_alloc),
    current_state(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->run_id = "";
      this->current_state = "";
      this->current_depth = 0.0f;
      this->current_force = 0.0f;
      this->max_rate = 0.0f;
    }
  }

  // field types and members
  using _run_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _run_id_type run_id;
  using _current_state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _current_state_type current_state;
  using _current_depth_type =
    float;
  _current_depth_type current_depth;
  using _current_force_type =
    float;
  _current_force_type current_force;
  using _max_rate_type =
    float;
  _max_rate_type max_rate;

  // setters for named parameter idiom
  Type & set__run_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->run_id = _arg;
    return *this;
  }
  Type & set__current_state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->current_state = _arg;
    return *this;
  }
  Type & set__current_depth(
    const float & _arg)
  {
    this->current_depth = _arg;
    return *this;
  }
  Type & set__current_force(
    const float & _arg)
  {
    this->current_force = _arg;
    return *this;
  }
  Type & set__max_rate(
    const float & _arg)
  {
    this->max_rate = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::MeasureForceProfile_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::MeasureForceProfile_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_Feedback
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_Feedback
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MeasureForceProfile_Feedback_ & other) const
  {
    if (this->run_id != other.run_id) {
      return false;
    }
    if (this->current_state != other.current_state) {
      return false;
    }
    if (this->current_depth != other.current_depth) {
      return false;
    }
    if (this->current_force != other.current_force) {
      return false;
    }
    if (this->max_rate != other.max_rate) {
      return false;
    }
    return true;
  }
  bool operator!=(const MeasureForceProfile_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MeasureForceProfile_Feedback_

// alias to use template instance with default allocator
using MeasureForceProfile_Feedback =
  soil_sampler_interfaces::action::MeasureForceProfile_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "soil_sampler_interfaces/action/detail/measure_force_profile__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MeasureForceProfile_SendGoal_Request_
{
  using Type = MeasureForceProfile_SendGoal_Request_<ContainerAllocator>;

  explicit MeasureForceProfile_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit MeasureForceProfile_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    goal(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _goal_type =
    soil_sampler_interfaces::action::MeasureForceProfile_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const soil_sampler_interfaces::action::MeasureForceProfile_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MeasureForceProfile_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const MeasureForceProfile_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MeasureForceProfile_SendGoal_Request_

// alias to use template instance with default allocator
using MeasureForceProfile_SendGoal_Request =
  soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MeasureForceProfile_SendGoal_Response_
{
  using Type = MeasureForceProfile_SendGoal_Response_<ContainerAllocator>;

  explicit MeasureForceProfile_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit MeasureForceProfile_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MeasureForceProfile_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const MeasureForceProfile_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MeasureForceProfile_SendGoal_Response_

// alias to use template instance with default allocator
using MeasureForceProfile_SendGoal_Response =
  soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MeasureForceProfile_SendGoal_Event_
{
  using Type = MeasureForceProfile_SendGoal_Event_<ContainerAllocator>;

  explicit MeasureForceProfile_SendGoal_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit MeasureForceProfile_SendGoal_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MeasureForceProfile_SendGoal_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const MeasureForceProfile_SendGoal_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MeasureForceProfile_SendGoal_Event_

// alias to use template instance with default allocator
using MeasureForceProfile_SendGoal_Event =
  soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace soil_sampler_interfaces
{

namespace action
{

struct MeasureForceProfile_SendGoal
{
  using Request = soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Request;
  using Response = soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Response;
  using Event = soil_sampler_interfaces::action::MeasureForceProfile_SendGoal_Event;
};

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MeasureForceProfile_GetResult_Request_
{
  using Type = MeasureForceProfile_GetResult_Request_<ContainerAllocator>;

  explicit MeasureForceProfile_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit MeasureForceProfile_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MeasureForceProfile_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const MeasureForceProfile_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MeasureForceProfile_GetResult_Request_

// alias to use template instance with default allocator
using MeasureForceProfile_GetResult_Request =
  soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'result'
// already included above
// #include "soil_sampler_interfaces/action/detail/measure_force_profile__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MeasureForceProfile_GetResult_Response_
{
  using Type = MeasureForceProfile_GetResult_Response_<ContainerAllocator>;

  explicit MeasureForceProfile_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit MeasureForceProfile_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  // field types and members
  using _status_type =
    int8_t;
  _status_type status;
  using _result_type =
    soil_sampler_interfaces::action::MeasureForceProfile_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const soil_sampler_interfaces::action::MeasureForceProfile_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MeasureForceProfile_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const MeasureForceProfile_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MeasureForceProfile_GetResult_Response_

// alias to use template instance with default allocator
using MeasureForceProfile_GetResult_Response =
  soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MeasureForceProfile_GetResult_Event_
{
  using Type = MeasureForceProfile_GetResult_Event_<ContainerAllocator>;

  explicit MeasureForceProfile_GetResult_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit MeasureForceProfile_GetResult_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MeasureForceProfile_GetResult_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const MeasureForceProfile_GetResult_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MeasureForceProfile_GetResult_Event_

// alias to use template instance with default allocator
using MeasureForceProfile_GetResult_Event =
  soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace soil_sampler_interfaces
{

namespace action
{

struct MeasureForceProfile_GetResult
{
  using Request = soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Request;
  using Response = soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Response;
  using Event = soil_sampler_interfaces::action::MeasureForceProfile_GetResult_Event;
};

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "soil_sampler_interfaces/action/detail/measure_force_profile__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MeasureForceProfile_FeedbackMessage_
{
  using Type = MeasureForceProfile_FeedbackMessage_<ContainerAllocator>;

  explicit MeasureForceProfile_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit MeasureForceProfile_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    feedback(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _feedback_type =
    soil_sampler_interfaces::action::MeasureForceProfile_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const soil_sampler_interfaces::action::MeasureForceProfile_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage
    std::shared_ptr<soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MeasureForceProfile_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const MeasureForceProfile_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MeasureForceProfile_FeedbackMessage_

// alias to use template instance with default allocator
using MeasureForceProfile_FeedbackMessage =
  soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces

#include "action_msgs/srv/cancel_goal.hpp"
#include "action_msgs/msg/goal_info.hpp"
#include "action_msgs/msg/goal_status_array.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

struct MeasureForceProfile
{
  /// The goal message defined in the action definition.
  using Goal = soil_sampler_interfaces::action::MeasureForceProfile_Goal;
  /// The result message defined in the action definition.
  using Result = soil_sampler_interfaces::action::MeasureForceProfile_Result;
  /// The feedback message defined in the action definition.
  using Feedback = soil_sampler_interfaces::action::MeasureForceProfile_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = soil_sampler_interfaces::action::MeasureForceProfile_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = soil_sampler_interfaces::action::MeasureForceProfile_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = soil_sampler_interfaces::action::MeasureForceProfile_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct MeasureForceProfile MeasureForceProfile;

}  // namespace action

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__MEASURE_FORCE_PROFILE__STRUCT_HPP_
