// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from soil_sampler_interfaces:action/TakeSoilSample.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/action/take_soil_sample.hpp"


#ifndef SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__TAKE_SOIL_SAMPLE__STRUCT_HPP_
#define SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__TAKE_SOIL_SAMPLE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_Goal __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_Goal __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct TakeSoilSample_Goal_
{
  using Type = TakeSoilSample_Goal_<ContainerAllocator>;

  explicit TakeSoilSample_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->target_depth = 0.0f;
      this->dwell_time = 0.0f;
      this->double_row = false;
    }
  }

  explicit TakeSoilSample_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->target_depth = 0.0f;
      this->dwell_time = 0.0f;
      this->double_row = false;
    }
  }

  // field types and members
  using _target_depth_type =
    float;
  _target_depth_type target_depth;
  using _dwell_time_type =
    float;
  _dwell_time_type dwell_time;
  using _double_row_type =
    bool;
  _double_row_type double_row;

  // setters for named parameter idiom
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

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::TakeSoilSample_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::TakeSoilSample_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_Goal
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_Goal
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TakeSoilSample_Goal_ & other) const
  {
    if (this->target_depth != other.target_depth) {
      return false;
    }
    if (this->dwell_time != other.dwell_time) {
      return false;
    }
    if (this->double_row != other.double_row) {
      return false;
    }
    return true;
  }
  bool operator!=(const TakeSoilSample_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TakeSoilSample_Goal_

// alias to use template instance with default allocator
using TakeSoilSample_Goal =
  soil_sampler_interfaces::action::TakeSoilSample_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'samples'
#include "soil_sampler_interfaces/msg/detail/soil_sample__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_Result __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_Result __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct TakeSoilSample_Result_
{
  using Type = TakeSoilSample_Result_<ContainerAllocator>;

  explicit TakeSoilSample_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->message = "";
      this->success = false;
    }
  }

  explicit TakeSoilSample_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->message = "";
      this->success = false;
    }
  }

  // field types and members
  using _samples_type =
    std::vector<soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator>>>;
  _samples_type samples;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;
  using _success_type =
    bool;
  _success_type success;

  // setters for named parameter idiom
  Type & set__samples(
    const std::vector<soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::msg::SoilSample_<ContainerAllocator>>> & _arg)
  {
    this->samples = _arg;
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
    soil_sampler_interfaces::action::TakeSoilSample_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::TakeSoilSample_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_Result
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_Result
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TakeSoilSample_Result_ & other) const
  {
    if (this->samples != other.samples) {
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
  bool operator!=(const TakeSoilSample_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TakeSoilSample_Result_

// alias to use template instance with default allocator
using TakeSoilSample_Result =
  soil_sampler_interfaces::action::TakeSoilSample_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_Feedback __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct TakeSoilSample_Feedback_
{
  using Type = TakeSoilSample_Feedback_<ContainerAllocator>;

  explicit TakeSoilSample_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_state = "";
      this->current_depth = 0.0f;
      this->current_force = 0.0f;
    }
  }

  explicit TakeSoilSample_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : current_state(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_state = "";
      this->current_depth = 0.0f;
      this->current_force = 0.0f;
    }
  }

  // field types and members
  using _current_state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _current_state_type current_state;
  using _current_depth_type =
    float;
  _current_depth_type current_depth;
  using _current_force_type =
    float;
  _current_force_type current_force;

  // setters for named parameter idiom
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

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::TakeSoilSample_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::TakeSoilSample_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_Feedback
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_Feedback
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TakeSoilSample_Feedback_ & other) const
  {
    if (this->current_state != other.current_state) {
      return false;
    }
    if (this->current_depth != other.current_depth) {
      return false;
    }
    if (this->current_force != other.current_force) {
      return false;
    }
    return true;
  }
  bool operator!=(const TakeSoilSample_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TakeSoilSample_Feedback_

// alias to use template instance with default allocator
using TakeSoilSample_Feedback =
  soil_sampler_interfaces::action::TakeSoilSample_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "soil_sampler_interfaces/action/detail/take_soil_sample__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct TakeSoilSample_SendGoal_Request_
{
  using Type = TakeSoilSample_SendGoal_Request_<ContainerAllocator>;

  explicit TakeSoilSample_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit TakeSoilSample_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    soil_sampler_interfaces::action::TakeSoilSample_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const soil_sampler_interfaces::action::TakeSoilSample_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TakeSoilSample_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const TakeSoilSample_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TakeSoilSample_SendGoal_Request_

// alias to use template instance with default allocator
using TakeSoilSample_SendGoal_Request =
  soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct TakeSoilSample_SendGoal_Response_
{
  using Type = TakeSoilSample_SendGoal_Response_<ContainerAllocator>;

  explicit TakeSoilSample_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit TakeSoilSample_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TakeSoilSample_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const TakeSoilSample_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TakeSoilSample_SendGoal_Response_

// alias to use template instance with default allocator
using TakeSoilSample_SendGoal_Response =
  soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Event __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Event __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct TakeSoilSample_SendGoal_Event_
{
  using Type = TakeSoilSample_SendGoal_Event_<ContainerAllocator>;

  explicit TakeSoilSample_SendGoal_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit TakeSoilSample_SendGoal_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Event
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Event
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TakeSoilSample_SendGoal_Event_ & other) const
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
  bool operator!=(const TakeSoilSample_SendGoal_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TakeSoilSample_SendGoal_Event_

// alias to use template instance with default allocator
using TakeSoilSample_SendGoal_Event =
  soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace soil_sampler_interfaces
{

namespace action
{

struct TakeSoilSample_SendGoal
{
  using Request = soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Request;
  using Response = soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Response;
  using Event = soil_sampler_interfaces::action::TakeSoilSample_SendGoal_Event;
};

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct TakeSoilSample_GetResult_Request_
{
  using Type = TakeSoilSample_GetResult_Request_<ContainerAllocator>;

  explicit TakeSoilSample_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit TakeSoilSample_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TakeSoilSample_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const TakeSoilSample_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TakeSoilSample_GetResult_Request_

// alias to use template instance with default allocator
using TakeSoilSample_GetResult_Request =
  soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'result'
// already included above
// #include "soil_sampler_interfaces/action/detail/take_soil_sample__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct TakeSoilSample_GetResult_Response_
{
  using Type = TakeSoilSample_GetResult_Response_<ContainerAllocator>;

  explicit TakeSoilSample_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit TakeSoilSample_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    soil_sampler_interfaces::action::TakeSoilSample_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const soil_sampler_interfaces::action::TakeSoilSample_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TakeSoilSample_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const TakeSoilSample_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TakeSoilSample_GetResult_Response_

// alias to use template instance with default allocator
using TakeSoilSample_GetResult_Response =
  soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Event __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Event __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct TakeSoilSample_GetResult_Event_
{
  using Type = TakeSoilSample_GetResult_Event_<ContainerAllocator>;

  explicit TakeSoilSample_GetResult_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit TakeSoilSample_GetResult_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Event
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Event
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TakeSoilSample_GetResult_Event_ & other) const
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
  bool operator!=(const TakeSoilSample_GetResult_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TakeSoilSample_GetResult_Event_

// alias to use template instance with default allocator
using TakeSoilSample_GetResult_Event =
  soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace soil_sampler_interfaces

namespace soil_sampler_interfaces
{

namespace action
{

struct TakeSoilSample_GetResult
{
  using Request = soil_sampler_interfaces::action::TakeSoilSample_GetResult_Request;
  using Response = soil_sampler_interfaces::action::TakeSoilSample_GetResult_Response;
  using Event = soil_sampler_interfaces::action::TakeSoilSample_GetResult_Event;
};

}  // namespace action

}  // namespace soil_sampler_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "soil_sampler_interfaces/action/detail/take_soil_sample__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage __declspec(deprecated)
#endif

namespace soil_sampler_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct TakeSoilSample_FeedbackMessage_
{
  using Type = TakeSoilSample_FeedbackMessage_<ContainerAllocator>;

  explicit TakeSoilSample_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit TakeSoilSample_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    soil_sampler_interfaces::action::TakeSoilSample_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const soil_sampler_interfaces::action::TakeSoilSample_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage
    std::shared_ptr<soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TakeSoilSample_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const TakeSoilSample_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TakeSoilSample_FeedbackMessage_

// alias to use template instance with default allocator
using TakeSoilSample_FeedbackMessage =
  soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage_<std::allocator<void>>;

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

struct TakeSoilSample
{
  /// The goal message defined in the action definition.
  using Goal = soil_sampler_interfaces::action::TakeSoilSample_Goal;
  /// The result message defined in the action definition.
  using Result = soil_sampler_interfaces::action::TakeSoilSample_Result;
  /// The feedback message defined in the action definition.
  using Feedback = soil_sampler_interfaces::action::TakeSoilSample_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = soil_sampler_interfaces::action::TakeSoilSample_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = soil_sampler_interfaces::action::TakeSoilSample_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = soil_sampler_interfaces::action::TakeSoilSample_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct TakeSoilSample TakeSoilSample;

}  // namespace action

}  // namespace soil_sampler_interfaces

#endif  // SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__TAKE_SOIL_SAMPLE__STRUCT_HPP_
