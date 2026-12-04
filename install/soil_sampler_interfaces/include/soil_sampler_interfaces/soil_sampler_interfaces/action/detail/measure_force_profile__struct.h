// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from soil_sampler_interfaces:action/MeasureForceProfile.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/action/measure_force_profile.h"


#ifndef SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__MEASURE_FORCE_PROFILE__STRUCT_H_
#define SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__MEASURE_FORCE_PROFILE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in action/MeasureForceProfile in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_Goal
{
  float force_threshold;
  float rate_threshold;
  float dwell_time;
  bool record_bag;
  bool return_after_profile;
  float return_depth;
} soil_sampler_interfaces__action__MeasureForceProfile_Goal;

// Struct for a sequence of soil_sampler_interfaces__action__MeasureForceProfile_Goal.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence
{
  soil_sampler_interfaces__action__MeasureForceProfile_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence;

// Constants defined in the message

/// Constant 'STOP_REASON_NONE'.
enum
{
  soil_sampler_interfaces__action__MeasureForceProfile_Result__STOP_REASON_NONE = 0
};

/// Constant 'STOP_REASON_FORCE_THRESHOLD'.
enum
{
  soil_sampler_interfaces__action__MeasureForceProfile_Result__STOP_REASON_FORCE_THRESHOLD = 1
};

/// Constant 'STOP_REASON_MAXIMUM_DEPTH'.
enum
{
  soil_sampler_interfaces__action__MeasureForceProfile_Result__STOP_REASON_MAXIMUM_DEPTH = 2
};

/// Constant 'CLASSIFICATION_NO_ROCK'.
enum
{
  soil_sampler_interfaces__action__MeasureForceProfile_Result__CLASSIFICATION_NO_ROCK = 1
};

/// Constant 'CLASSIFICATION_ROCK'.
enum
{
  soil_sampler_interfaces__action__MeasureForceProfile_Result__CLASSIFICATION_ROCK = 2
};

// Include directives for member types
// Member 'message'
// Member 'bag_path'
#include "rosidl_runtime_c/string.h"
// Member 'sample'
#include "soil_sampler_interfaces/msg/detail/soil_sample__struct.h"

/// Struct defined in action/MeasureForceProfile in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_Result
{
  bool success;
  rosidl_runtime_c__String message;
  bool sample_collected;
  soil_sampler_interfaces__msg__SoilSample sample;
  uint8_t stop_reason;
  uint8_t classification;
  rosidl_runtime_c__String bag_path;
  float start_depth;
  float final_depth;
  float final_force;
  float peak_force;
  float max_rate;
  uint32_t sample_count;
} soil_sampler_interfaces__action__MeasureForceProfile_Result;

// Struct for a sequence of soil_sampler_interfaces__action__MeasureForceProfile_Result.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence
{
  soil_sampler_interfaces__action__MeasureForceProfile_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'run_id'
// Member 'current_state'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/MeasureForceProfile in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_Feedback
{
  rosidl_runtime_c__String run_id;
  rosidl_runtime_c__String current_state;
  float current_depth;
  float current_force;
  float max_rate;
} soil_sampler_interfaces__action__MeasureForceProfile_Feedback;

// Struct for a sequence of soil_sampler_interfaces__action__MeasureForceProfile_Feedback.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence
{
  soil_sampler_interfaces__action__MeasureForceProfile_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "soil_sampler_interfaces/action/detail/measure_force_profile__struct.h"

/// Struct defined in action/MeasureForceProfile in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  soil_sampler_interfaces__action__MeasureForceProfile_Goal goal;
} soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request;

// Struct for a sequence of soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence
{
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/MeasureForceProfile in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response;

// Struct for a sequence of soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence
{
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/MeasureForceProfile in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence request;
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence response;
} soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event;

// Struct for a sequence of soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence
{
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/MeasureForceProfile in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request;

// Struct for a sequence of soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence
{
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "soil_sampler_interfaces/action/detail/measure_force_profile__struct.h"

/// Struct defined in action/MeasureForceProfile in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response
{
  int8_t status;
  soil_sampler_interfaces__action__MeasureForceProfile_Result result;
} soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response;

// Struct for a sequence of soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence
{
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/MeasureForceProfile in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence request;
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence response;
} soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event;

// Struct for a sequence of soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence
{
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "soil_sampler_interfaces/action/detail/measure_force_profile__struct.h"

/// Struct defined in action/MeasureForceProfile in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  soil_sampler_interfaces__action__MeasureForceProfile_Feedback feedback;
} soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage;

// Struct for a sequence of soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage.
typedef struct soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence
{
  soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__MEASURE_FORCE_PROFILE__STRUCT_H_
