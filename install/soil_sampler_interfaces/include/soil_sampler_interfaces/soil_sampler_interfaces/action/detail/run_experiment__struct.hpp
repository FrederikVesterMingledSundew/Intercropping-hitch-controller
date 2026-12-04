// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from soil_sampler_interfaces:action/RunExperiment.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/action/run_experiment.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__RUN_EXPERIMENT__STRUCT_HPP_
#define SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__RUN_EXPERIMENT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_Goal __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_Goal __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunExperiment_Goal_
{
  using Type = RunExperiment_Goal_<ContainerAllocator>;

  explicit RunExperiment_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->force_threshold = 50.0f;
      this->rate_threshold = 11000.0f;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->number_of_samples = 0l;
      this->distance_between_samples = 0.0f;
      this->drive_speed = 0.0f;
      this->target_depth = 0.0f;
      this->dwell_time = 0.0f;
      this->double_row = false;
      this->force_threshold = 0.0f;
      this->rate_threshold = 0.0f;
    }
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->number_of_samples = 0l;
      this->distance_between_samples = 0.0f;
      this->drive_speed = 0.0f;
      this->target_depth = 0.0f;
      this->dwell_time = 0.0f;
      this->double_row = false;
    }
  }

  explicit RunExperiment_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->force_threshold = 50.0f;
      this->rate_threshold = 11000.0f;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->number_of_samples = 0l;
      this->distance_between_samples = 0.0f;
      this->drive_speed = 0.0f;
      this->target_depth = 0.0f;
      this->dwell_time = 0.0f;
      this->double_row = false;
      this->force_threshold = 0.0f;
      this->rate_threshold = 0.0f;
    }
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->number_of_samples = 0l;
      this->distance_between_samples = 0.0f;
      this->drive_speed = 0.0f;
      this->target_depth = 0.0f;
      this->dwell_time = 0.0f;
      this->double_row = false;
    }
  }

  // field types and members
  using _number_of_samples_type =
    int32_t;
  _number_of_samples_type number_of_samples;
  using _distance_between_samples_type =
    float;
  _distance_between_samples_type distance_between_samples;
  using _drive_speed_type =
    float;
  _drive_speed_type drive_speed;
  using _target_depth_type =
    float;
  _target_depth_type target_depth;
  using _dwell_time_type =
    float;
  _dwell_time_type dwell_time;
  using _double_row_type =
    bool;
  _double_row_type double_row;
  using _force_threshold_type =
    float;
  _force_threshold_type force_threshold;
  using _rate_threshold_type =
    float;
  _rate_threshold_type rate_threshold;

  // setters for named parameter idiom
  Type & set__number_of_samples(
    const int32_t & _arg)
  {
    this->number_of_samples = _arg;
    return *this;
  }
  Type & set__distance_between_samples(
    const float & _arg)
  {
    this->distance_between_samples = _arg;
    return *this;
  }
  Type & set__drive_speed(
    const float & _arg)
  {
    this->drive_speed = _arg;
    return *this;
  }
  Type & set__target_depth(
    const float & _arg)
  {
    this->target_depth = _arg;
    return *this;
  }
  Type & set__dwell_time(
    const float & _arg)
  {
    this->dwell_time = _arg;
    return *this;
  }
  Type & set__double_row(
    const bool & _arg)
  {
    this->double_row = _arg;
    return *this;
  }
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

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::RunExperiment_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::RunExperiment_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_Goal
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_Goal
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunExperiment_Goal_ & other) const
  {
    if (this->number_of_samples != other.number_of_samples) {
      return false;
    }
    if (this->distance_between_samples != other.distance_between_samples) {
      return false;
    }
    if (this->drive_speed != other.drive_speed) {
      return false;
    }
    if (this->target_depth != other.target_depth) {
      return false;
    }
    if (this->dwell_time != other.dwell_time) {
      return false;
    }
    if (this->double_row != other.double_row) {
      return false;
    }
    if (this->force_threshold != other.force_threshold) {
      return false;
    }
    if (this->rate_threshold != other.rate_threshold) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunExperiment_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunExperiment_Goal_

// alias to use template instance with default allocator
using RunExperiment_Goal =
  soil_sampler_interfaces::action::RunExperiment_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'samples'
#include "soil_sampler_interfaces/msg/detail/experiment_sample__struct.hpp"
// Member 'skipped_locations'
#include "soil_sampler_interfaces/msg/detail/skipped_location__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_Result __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_Result __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunExperiment_Result_
{
  using Type = RunExperiment_Result_<ContainerAllocator>;

  explicit RunExperiment_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->bag_path = "";
      this->message = "";
      this->success = false;
    }
  }

  explicit RunExperiment_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : bag_path(_alloc),
    message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->bag_path = "";
      this->message = "";
      this->success = false;
    }
  }

  // field types and members
  using _samples_type =
    std::vector<soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator>>>;
  _samples_type samples;
  using _skipped_locations_type =
    std::vector<soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator>>>;
  _skipped_locations_type skipped_locations;
  using _bag_path_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _bag_path_type bag_path;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;
  using _success_type =
    bool;
  _success_type success;

  // setters for named parameter idiom
  Type & set__samples(
    const std::vector<soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::msg::ExperimentSample_<ContainerAllocator>>> & _arg)
  {
    this->samples = _arg;
    return *this;
  }
  Type & set__skipped_locations(
    const std::vector<soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::msg::SkippedLocation_<ContainerAllocator>>> & _arg)
  {
    this->skipped_locations = _arg;
    return *this;
  }
  Type & set__bag_path(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->bag_path = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::RunExperiment_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::RunExperiment_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_Result
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_Result
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunExperiment_Result_ & other) const
  {
    if (this->samples != other.samples) {
      return false;
    }
    if (this->skipped_locations != other.skipped_locations) {
      return false;
    }
    if (this->bag_path != other.bag_path) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    if (this->success != other.success) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunExperiment_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunExperiment_Result_

// alias to use template instance with default allocator
using RunExperiment_Result =
  soil_sampler_interfaces::action::RunExperiment_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_Feedback __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunExperiment_Feedback_
{
  using Type = RunExperiment_Feedback_<ContainerAllocator>;

  explicit RunExperiment_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_sample = 0l;
      this->total_samples = 0l;
      this->current_state = "";
      this->distance_travelled = 0.0f;
    }
  }

  explicit RunExperiment_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : current_state(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_sample = 0l;
      this->total_samples = 0l;
      this->current_state = "";
      this->distance_travelled = 0.0f;
    }
  }

  // field types and members
  using _current_sample_type =
    int32_t;
  _current_sample_type current_sample;
  using _total_samples_type =
    int32_t;
  _total_samples_type total_samples;
  using _current_state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _current_state_type current_state;
  using _distance_travelled_type =
    float;
  _distance_travelled_type distance_travelled;

  // setters for named parameter idiom
  Type & set__current_sample(
    const int32_t & _arg)
  {
    this->current_sample = _arg;
    return *this;
  }
  Type & set__total_samples(
    const int32_t & _arg)
  {
    this->total_samples = _arg;
    return *this;
  }
  Type & set__current_state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->current_state = _arg;
    return *this;
  }
  Type & set__distance_travelled(
    const float & _arg)
  {
    this->distance_travelled = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::RunExperiment_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::RunExperiment_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_Feedback
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_Feedback
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunExperiment_Feedback_ & other) const
  {
    if (this->current_sample != other.current_sample) {
      return false;
    }
    if (this->total_samples != other.total_samples) {
      return false;
    }
    if (this->current_state != other.current_state) {
      return false;
    }
    if (this->distance_travelled != other.distance_travelled) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunExperiment_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunExperiment_Feedback_

// alias to use template instance with default allocator
using RunExperiment_Feedback =
  soil_sampler_interfaces::action::RunExperiment_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_SendGoal_Request __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunExperiment_SendGoal_Request_
{
  using Type = RunExperiment_SendGoal_Request_<ContainerAllocator>;

  explicit RunExperiment_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit RunExperiment_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    soil_sampler_interfaces::action::RunExperiment_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const soil_sampler_interfaces::action::RunExperiment_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_SendGoal_Request
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_SendGoal_Request
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunExperiment_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunExperiment_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunExperiment_SendGoal_Request_

// alias to use template instance with default allocator
using RunExperiment_SendGoal_Request =
  soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_SendGoal_Response __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunExperiment_SendGoal_Response_
{
  using Type = RunExperiment_SendGoal_Response_<ContainerAllocator>;

  explicit RunExperiment_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit RunExperiment_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_SendGoal_Response
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_SendGoal_Response
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunExperiment_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunExperiment_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunExperiment_SendGoal_Response_

// alias to use template instance with default allocator
using RunExperiment_SendGoal_Response =
  soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_SendGoal_Event __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_SendGoal_Event __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunExperiment_SendGoal_Event_
{
  using Type = RunExperiment_SendGoal_Event_<ContainerAllocator>;

  explicit RunExperiment_SendGoal_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit RunExperiment_SendGoal_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::RunExperiment_SendGoal_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::RunExperiment_SendGoal_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_SendGoal_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_SendGoal_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_SendGoal_Event
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_SendGoal_Event
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunExperiment_SendGoal_Event_ & other) const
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
  bool operator!=(const RunExperiment_SendGoal_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunExperiment_SendGoal_Event_

// alias to use template instance with default allocator
using RunExperiment_SendGoal_Event =
  soil_sampler_interfaces::action::RunExperiment_SendGoal_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace soil_sampler_interfaces
{

namespace action
{

struct RunExperiment_SendGoal
{
  using Request = soil_sampler_interfaces::action::RunExperiment_SendGoal_Request;
  using Response = soil_sampler_interfaces::action::RunExperiment_SendGoal_Response;
  using Event = soil_sampler_interfaces::action::RunExperiment_SendGoal_Event;
};

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_GetResult_Request __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunExperiment_GetResult_Request_
{
  using Type = RunExperiment_GetResult_Request_<ContainerAllocator>;

  explicit RunExperiment_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit RunExperiment_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_GetResult_Request
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_GetResult_Request
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunExperiment_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunExperiment_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunExperiment_GetResult_Request_

// alias to use template instance with default allocator
using RunExperiment_GetResult_Request =
  soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'result'
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_GetResult_Response __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunExperiment_GetResult_Response_
{
  using Type = RunExperiment_GetResult_Response_<ContainerAllocator>;

  explicit RunExperiment_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit RunExperiment_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    soil_sampler_interfaces::action::RunExperiment_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const soil_sampler_interfaces::action::RunExperiment_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_GetResult_Response
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_GetResult_Response
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunExperiment_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunExperiment_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunExperiment_GetResult_Response_

// alias to use template instance with default allocator
using RunExperiment_GetResult_Response =
  soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_GetResult_Event __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_GetResult_Event __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunExperiment_GetResult_Event_
{
  using Type = RunExperiment_GetResult_Event_<ContainerAllocator>;

  explicit RunExperiment_GetResult_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit RunExperiment_GetResult_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::RunExperiment_GetResult_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::RunExperiment_GetResult_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::RunExperiment_GetResult_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::RunExperiment_GetResult_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_GetResult_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_GetResult_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_GetResult_Event
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_GetResult_Event
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_GetResult_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunExperiment_GetResult_Event_ & other) const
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
  bool operator!=(const RunExperiment_GetResult_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunExperiment_GetResult_Event_

// alias to use template instance with default allocator
using RunExperiment_GetResult_Event =
  soil_sampler_interfaces::action::RunExperiment_GetResult_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace soil_sampler_interfaces
{

namespace action
{

struct RunExperiment_GetResult
{
  using Request = soil_sampler_interfaces::action::RunExperiment_GetResult_Request;
  using Response = soil_sampler_interfaces::action::RunExperiment_GetResult_Response;
  using Event = soil_sampler_interfaces::action::RunExperiment_GetResult_Event;
};

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__RunExperiment_FeedbackMessage __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunExperiment_FeedbackMessage_
{
  using Type = RunExperiment_FeedbackMessage_<ContainerAllocator>;

  explicit RunExperiment_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit RunExperiment_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    soil_sampler_interfaces::action::RunExperiment_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const soil_sampler_interfaces::action::RunExperiment_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::RunExperiment_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::RunExperiment_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::RunExperiment_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::RunExperiment_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::RunExperiment_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_FeedbackMessage
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__RunExperiment_FeedbackMessage
    std::shared_ptr<soil_sampler_interfaces::action::RunExperiment_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunExperiment_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunExperiment_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunExperiment_FeedbackMessage_

// alias to use template instance with default allocator
using RunExperiment_FeedbackMessage =
  soil_sampler_interfaces::action::RunExperiment_FeedbackMessage_<std::allocator<void>>;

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

struct RunExperiment
{
  /// The goal message defined in the action definition.
  using Goal = soil_sampler_interfaces::action::RunExperiment_Goal;
  /// The result message defined in the action definition.
  using Result = soil_sampler_interfaces::action::RunExperiment_Result;
  /// The feedback message defined in the action definition.
  using Feedback = soil_sampler_interfaces::action::RunExperiment_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = soil_sampler_interfaces::action::RunExperiment_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = soil_sampler_interfaces::action::RunExperiment_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = soil_sampler_interfaces::action::RunExperiment_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct RunExperiment RunExperiment;

}  // namespace action

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__RUN_EXPERIMENT__STRUCT_HPP_
