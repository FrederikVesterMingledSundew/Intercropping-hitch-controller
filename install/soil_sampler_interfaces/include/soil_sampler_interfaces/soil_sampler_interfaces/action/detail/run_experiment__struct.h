// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from soil_sampler_interfaces:action/RunExperiment.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/action/run_experiment.h"


#ifndef SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__RUN_EXPERIMENT__STRUCT_H_
#define SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__RUN_EXPERIMENT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in action/RunExperiment in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__RunExperiment_Goal
{
  int32_t number_of_samples;
  float distance_between_samples;
  float drive_speed;
  float target_depth;
  float dwell_time;
  bool double_row;
  float force_threshold;
  float rate_threshold;
} soil_sampler_interfaces__action__RunExperiment_Goal;

// Struct for a sequence of soil_sampler_interfaces__action__RunExperiment_Goal.
typedef struct soil_sampler_interfaces__action__RunExperiment_Goal__Sequence
{
  soil_sampler_interfaces__action__RunExperiment_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__RunExperiment_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'samples'
#include "soil_sampler_interfaces/msg/detail/experiment_sample__struct.h"
// Member 'skipped_locations'
#include "soil_sampler_interfaces/msg/detail/skipped_location__struct.h"
// Member 'bag_path'
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/RunExperiment in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__RunExperiment_Result
{
  soil_sampler_interfaces__msg__ExperimentSample__Sequence samples;
  soil_sampler_interfaces__msg__SkippedLocation__Sequence skipped_locations;
  rosidl_runtime_c__String bag_path;
  rosidl_runtime_c__String message;
  bool success;
} soil_sampler_interfaces__action__RunExperiment_Result;

// Struct for a sequence of soil_sampler_interfaces__action__RunExperiment_Result.
typedef struct soil_sampler_interfaces__action__RunExperiment_Result__Sequence
{
  soil_sampler_interfaces__action__RunExperiment_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__RunExperiment_Result__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'current_state'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/RunExperiment in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__RunExperiment_Feedback
{
  int32_t current_sample;
  int32_t total_samples;
  rosidl_runtime_c__String current_state;
  float distance_travelled;
} soil_sampler_interfaces__action__RunExperiment_Feedback;

// Struct for a sequence of soil_sampler_interfaces__action__RunExperiment_Feedback.
typedef struct soil_sampler_interfaces__action__RunExperiment_Feedback__Sequence
{
  soil_sampler_interfaces__action__RunExperiment_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__RunExperiment_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "soil_sampler_interfaces/action/detail/run_experiment__struct.h"

/// Struct defined in action/RunExperiment in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__RunExperiment_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  soil_sampler_interfaces__action__RunExperiment_Goal goal;
} soil_sampler_interfaces__action__RunExperiment_SendGoal_Request;

// Struct for a sequence of soil_sampler_interfaces__action__RunExperiment_SendGoal_Request.
typedef struct soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence
{
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/RunExperiment in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__RunExperiment_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} soil_sampler_interfaces__action__RunExperiment_SendGoal_Response;

// Struct for a sequence of soil_sampler_interfaces__action__RunExperiment_SendGoal_Response.
typedef struct soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence
{
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/RunExperiment in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__RunExperiment_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence request;
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence response;
} soil_sampler_interfaces__action__RunExperiment_SendGoal_Event;

// Struct for a sequence of soil_sampler_interfaces__action__RunExperiment_SendGoal_Event.
typedef struct soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__Sequence
{
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/RunExperiment in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__RunExperiment_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} soil_sampler_interfaces__action__RunExperiment_GetResult_Request;

// Struct for a sequence of soil_sampler_interfaces__action__RunExperiment_GetResult_Request.
typedef struct soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence
{
  soil_sampler_interfaces__action__RunExperiment_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.h"

/// Struct defined in action/RunExperiment in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__RunExperiment_GetResult_Response
{
  int8_t status;
  soil_sampler_interfaces__action__RunExperiment_Result result;
} soil_sampler_interfaces__action__RunExperiment_GetResult_Response;

// Struct for a sequence of soil_sampler_interfaces__action__RunExperiment_GetResult_Response.
typedef struct soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence
{
  soil_sampler_interfaces__action__RunExperiment_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  soil_sampler_interfaces__action__RunExperiment_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  soil_sampler_interfaces__action__RunExperiment_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/RunExperiment in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__RunExperiment_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence request;
  soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence response;
} soil_sampler_interfaces__action__RunExperiment_GetResult_Event;

// Struct for a sequence of soil_sampler_interfaces__action__RunExperiment_GetResult_Event.
typedef struct soil_sampler_interfaces__action__RunExperiment_GetResult_Event__Sequence
{
  soil_sampler_interfaces__action__RunExperiment_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__RunExperiment_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.h"

/// Struct defined in action/RunExperiment in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__action__RunExperiment_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  soil_sampler_interfaces__action__RunExperiment_Feedback feedback;
} soil_sampler_interfaces__action__RunExperiment_FeedbackMessage;

// Struct for a sequence of soil_sampler_interfaces__action__RunExperiment_FeedbackMessage.
typedef struct soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__Sequence
{
  soil_sampler_interfaces__action__RunExperiment_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SOIL_SAMPLER_INTERFACES__ACTION__DETAIL__RUN_EXPERIMENT__STRUCT_H_
