
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GoToRestDepth_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GoToRestDepth_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_Goal {
  type RmwMsg = super::action::rmw::GoToRestDepth_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub final_depth: f32,

}



impl Default for GoToRestDepth_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GoToRestDepth_Result::default())
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_Result {
  type RmwMsg = super::action::rmw::GoToRestDepth_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
        final_depth: msg.final_depth,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
      final_depth: msg.final_depth,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
      final_depth: msg.final_depth,
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_state: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_depth: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_force: f32,

}



impl Default for GoToRestDepth_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GoToRestDepth_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_Feedback {
  type RmwMsg = super::action::rmw::GoToRestDepth_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        current_state: msg.current_state.as_str().into(),
        current_depth: msg.current_depth,
        current_force: msg.current_force,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        current_state: msg.current_state.as_str().into(),
      current_depth: msg.current_depth,
      current_force: msg.current_force,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      current_state: msg.current_state.to_string(),
      current_depth: msg.current_depth,
      current_force: msg.current_force,
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::GoToRestDepth_Feedback,

}



impl Default for GoToRestDepth_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GoToRestDepth_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_FeedbackMessage {
  type RmwMsg = super::action::rmw::GoToRestDepth_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::GoToRestDepth_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::GoToRestDepth_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::GoToRestDepth_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MeasureForceProfile_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub force_threshold: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub rate_threshold: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub dwell_time: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub record_bag: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub return_after_profile: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub return_depth: f32,

}



impl Default for MeasureForceProfile_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MeasureForceProfile_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_Goal {
  type RmwMsg = super::action::rmw::MeasureForceProfile_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        force_threshold: msg.force_threshold,
        rate_threshold: msg.rate_threshold,
        dwell_time: msg.dwell_time,
        record_bag: msg.record_bag,
        return_after_profile: msg.return_after_profile,
        return_depth: msg.return_depth,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      force_threshold: msg.force_threshold,
      rate_threshold: msg.rate_threshold,
      dwell_time: msg.dwell_time,
      record_bag: msg.record_bag,
      return_after_profile: msg.return_after_profile,
      return_depth: msg.return_depth,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      force_threshold: msg.force_threshold,
      rate_threshold: msg.rate_threshold,
      dwell_time: msg.dwell_time,
      record_bag: msg.record_bag,
      return_after_profile: msg.return_after_profile,
      return_depth: msg.return_depth,
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MeasureForceProfile_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sample_collected: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sample: super::msg::SoilSample,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stop_reason: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub classification: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bag_path: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub start_depth: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub final_depth: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub final_force: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub peak_force: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub max_rate: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sample_count: u32,

}

impl MeasureForceProfile_Result {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STOP_REASON_NONE: u8 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STOP_REASON_FORCE_THRESHOLD: u8 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STOP_REASON_MAXIMUM_DEPTH: u8 = 2;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CLASSIFICATION_NO_ROCK: u8 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CLASSIFICATION_ROCK: u8 = 2;

}


impl Default for MeasureForceProfile_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MeasureForceProfile_Result::default())
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_Result {
  type RmwMsg = super::action::rmw::MeasureForceProfile_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
        sample_collected: msg.sample_collected,
        sample: super::msg::SoilSample::into_rmw_message(std::borrow::Cow::Owned(msg.sample)).into_owned(),
        stop_reason: msg.stop_reason,
        classification: msg.classification,
        bag_path: msg.bag_path.as_str().into(),
        start_depth: msg.start_depth,
        final_depth: msg.final_depth,
        final_force: msg.final_force,
        peak_force: msg.peak_force,
        max_rate: msg.max_rate,
        sample_count: msg.sample_count,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
      sample_collected: msg.sample_collected,
        sample: super::msg::SoilSample::into_rmw_message(std::borrow::Cow::Borrowed(&msg.sample)).into_owned(),
      stop_reason: msg.stop_reason,
      classification: msg.classification,
        bag_path: msg.bag_path.as_str().into(),
      start_depth: msg.start_depth,
      final_depth: msg.final_depth,
      final_force: msg.final_force,
      peak_force: msg.peak_force,
      max_rate: msg.max_rate,
      sample_count: msg.sample_count,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
      sample_collected: msg.sample_collected,
      sample: super::msg::SoilSample::from_rmw_message(msg.sample),
      stop_reason: msg.stop_reason,
      classification: msg.classification,
      bag_path: msg.bag_path.to_string(),
      start_depth: msg.start_depth,
      final_depth: msg.final_depth,
      final_force: msg.final_force,
      peak_force: msg.peak_force,
      max_rate: msg.max_rate,
      sample_count: msg.sample_count,
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MeasureForceProfile_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub run_id: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_state: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_depth: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_force: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub max_rate: f32,

}



impl Default for MeasureForceProfile_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MeasureForceProfile_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_Feedback {
  type RmwMsg = super::action::rmw::MeasureForceProfile_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        run_id: msg.run_id.as_str().into(),
        current_state: msg.current_state.as_str().into(),
        current_depth: msg.current_depth,
        current_force: msg.current_force,
        max_rate: msg.max_rate,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        run_id: msg.run_id.as_str().into(),
        current_state: msg.current_state.as_str().into(),
      current_depth: msg.current_depth,
      current_force: msg.current_force,
      max_rate: msg.max_rate,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      run_id: msg.run_id.to_string(),
      current_state: msg.current_state.to_string(),
      current_depth: msg.current_depth,
      current_force: msg.current_force,
      max_rate: msg.max_rate,
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MeasureForceProfile_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::MeasureForceProfile_Feedback,

}



impl Default for MeasureForceProfile_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MeasureForceProfile_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_FeedbackMessage {
  type RmwMsg = super::action::rmw::MeasureForceProfile_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::MeasureForceProfile_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::MeasureForceProfile_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::MeasureForceProfile_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub position: f32,

}



impl Default for MoveHorizontal_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveHorizontal_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_Goal {
  type RmwMsg = super::action::rmw::MoveHorizontal_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        position: msg.position,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      position: msg.position,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      position: msg.position,
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub final_position: f32,

}



impl Default for MoveHorizontal_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveHorizontal_Result::default())
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_Result {
  type RmwMsg = super::action::rmw::MoveHorizontal_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
        final_position: msg.final_position,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
      final_position: msg.final_position,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
      final_position: msg.final_position,
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_state: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_depth: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_force: f32,

}



impl Default for MoveHorizontal_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveHorizontal_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_Feedback {
  type RmwMsg = super::action::rmw::MoveHorizontal_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        current_state: msg.current_state.as_str().into(),
        current_depth: msg.current_depth,
        current_force: msg.current_force,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        current_state: msg.current_state.as_str().into(),
      current_depth: msg.current_depth,
      current_force: msg.current_force,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      current_state: msg.current_state.to_string(),
      current_depth: msg.current_depth,
      current_force: msg.current_force,
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::MoveHorizontal_Feedback,

}



impl Default for MoveHorizontal_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveHorizontal_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_FeedbackMessage {
  type RmwMsg = super::action::rmw::MoveHorizontal_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::MoveHorizontal_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::MoveHorizontal_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::MoveHorizontal_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__RunExperiment_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunExperiment_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub number_of_samples: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub distance_between_samples: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub drive_speed: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_depth: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub dwell_time: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub double_row: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub force_threshold: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub rate_threshold: f32,

}



impl Default for RunExperiment_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunExperiment_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_Goal {
  type RmwMsg = super::action::rmw::RunExperiment_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        number_of_samples: msg.number_of_samples,
        distance_between_samples: msg.distance_between_samples,
        drive_speed: msg.drive_speed,
        target_depth: msg.target_depth,
        dwell_time: msg.dwell_time,
        double_row: msg.double_row,
        force_threshold: msg.force_threshold,
        rate_threshold: msg.rate_threshold,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      number_of_samples: msg.number_of_samples,
      distance_between_samples: msg.distance_between_samples,
      drive_speed: msg.drive_speed,
      target_depth: msg.target_depth,
      dwell_time: msg.dwell_time,
      double_row: msg.double_row,
      force_threshold: msg.force_threshold,
      rate_threshold: msg.rate_threshold,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      number_of_samples: msg.number_of_samples,
      distance_between_samples: msg.distance_between_samples,
      drive_speed: msg.drive_speed,
      target_depth: msg.target_depth,
      dwell_time: msg.dwell_time,
      double_row: msg.double_row,
      force_threshold: msg.force_threshold,
      rate_threshold: msg.rate_threshold,
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__RunExperiment_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunExperiment_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub samples: Vec<super::msg::ExperimentSample>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub skipped_locations: Vec<super::msg::SkippedLocation>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bag_path: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,

}



impl Default for RunExperiment_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunExperiment_Result::default())
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_Result {
  type RmwMsg = super::action::rmw::RunExperiment_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        samples: msg.samples
          .into_iter()
          .map(|elem| super::msg::ExperimentSample::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        skipped_locations: msg.skipped_locations
          .into_iter()
          .map(|elem| super::msg::SkippedLocation::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        bag_path: msg.bag_path.as_str().into(),
        message: msg.message.as_str().into(),
        success: msg.success,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        samples: msg.samples
          .iter()
          .map(|elem| super::msg::ExperimentSample::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        skipped_locations: msg.skipped_locations
          .iter()
          .map(|elem| super::msg::SkippedLocation::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        bag_path: msg.bag_path.as_str().into(),
        message: msg.message.as_str().into(),
      success: msg.success,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      samples: msg.samples
          .into_iter()
          .map(super::msg::ExperimentSample::from_rmw_message)
          .collect(),
      skipped_locations: msg.skipped_locations
          .into_iter()
          .map(super::msg::SkippedLocation::from_rmw_message)
          .collect(),
      bag_path: msg.bag_path.to_string(),
      message: msg.message.to_string(),
      success: msg.success,
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__RunExperiment_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunExperiment_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_sample: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub total_samples: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_state: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub distance_travelled: f32,

}



impl Default for RunExperiment_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunExperiment_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_Feedback {
  type RmwMsg = super::action::rmw::RunExperiment_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        current_sample: msg.current_sample,
        total_samples: msg.total_samples,
        current_state: msg.current_state.as_str().into(),
        distance_travelled: msg.distance_travelled,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      current_sample: msg.current_sample,
      total_samples: msg.total_samples,
        current_state: msg.current_state.as_str().into(),
      distance_travelled: msg.distance_travelled,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      current_sample: msg.current_sample,
      total_samples: msg.total_samples,
      current_state: msg.current_state.to_string(),
      distance_travelled: msg.distance_travelled,
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__RunExperiment_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunExperiment_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::RunExperiment_Feedback,

}



impl Default for RunExperiment_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunExperiment_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_FeedbackMessage {
  type RmwMsg = super::action::rmw::RunExperiment_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::RunExperiment_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::RunExperiment_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::RunExperiment_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeSoilSample_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub target_depth: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub dwell_time: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub double_row: bool,

}



impl Default for TakeSoilSample_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TakeSoilSample_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_Goal {
  type RmwMsg = super::action::rmw::TakeSoilSample_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        target_depth: msg.target_depth,
        dwell_time: msg.dwell_time,
        double_row: msg.double_row,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      target_depth: msg.target_depth,
      dwell_time: msg.dwell_time,
      double_row: msg.double_row,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      target_depth: msg.target_depth,
      dwell_time: msg.dwell_time,
      double_row: msg.double_row,
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeSoilSample_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub samples: Vec<super::msg::SoilSample>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,

}



impl Default for TakeSoilSample_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TakeSoilSample_Result::default())
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_Result {
  type RmwMsg = super::action::rmw::TakeSoilSample_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        samples: msg.samples
          .into_iter()
          .map(|elem| super::msg::SoilSample::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        message: msg.message.as_str().into(),
        success: msg.success,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        samples: msg.samples
          .iter()
          .map(|elem| super::msg::SoilSample::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
        message: msg.message.as_str().into(),
      success: msg.success,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      samples: msg.samples
          .into_iter()
          .map(super::msg::SoilSample::from_rmw_message)
          .collect(),
      message: msg.message.to_string(),
      success: msg.success,
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeSoilSample_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_state: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_depth: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_force: f32,

}



impl Default for TakeSoilSample_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TakeSoilSample_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_Feedback {
  type RmwMsg = super::action::rmw::TakeSoilSample_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        current_state: msg.current_state.as_str().into(),
        current_depth: msg.current_depth,
        current_force: msg.current_force,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        current_state: msg.current_state.as_str().into(),
      current_depth: msg.current_depth,
      current_force: msg.current_force,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      current_state: msg.current_state.to_string(),
      current_depth: msg.current_depth,
      current_force: msg.current_force,
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeSoilSample_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::TakeSoilSample_Feedback,

}



impl Default for TakeSoilSample_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TakeSoilSample_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_FeedbackMessage {
  type RmwMsg = super::action::rmw::TakeSoilSample_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::TakeSoilSample_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::TakeSoilSample_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::TakeSoilSample_Feedback::from_rmw_message(msg.feedback),
    }
  }
}






// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::GoToRestDepth_Goal,

}



impl Default for GoToRestDepth_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GoToRestDepth_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_SendGoal_Request {
  type RmwMsg = super::action::rmw::GoToRestDepth_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::GoToRestDepth_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::GoToRestDepth_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::GoToRestDepth_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for GoToRestDepth_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GoToRestDepth_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_SendGoal_Response {
  type RmwMsg = super::action::rmw::GoToRestDepth_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for GoToRestDepth_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GoToRestDepth_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_GetResult_Request {
  type RmwMsg = super::action::rmw::GoToRestDepth_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::GoToRestDepth_Result,

}



impl Default for GoToRestDepth_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::GoToRestDepth_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_GetResult_Response {
  type RmwMsg = super::action::rmw::GoToRestDepth_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::GoToRestDepth_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::GoToRestDepth_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::GoToRestDepth_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MeasureForceProfile_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::MeasureForceProfile_Goal,

}



impl Default for MeasureForceProfile_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MeasureForceProfile_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_SendGoal_Request {
  type RmwMsg = super::action::rmw::MeasureForceProfile_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::MeasureForceProfile_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::MeasureForceProfile_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::MeasureForceProfile_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MeasureForceProfile_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for MeasureForceProfile_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MeasureForceProfile_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_SendGoal_Response {
  type RmwMsg = super::action::rmw::MeasureForceProfile_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MeasureForceProfile_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for MeasureForceProfile_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MeasureForceProfile_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_GetResult_Request {
  type RmwMsg = super::action::rmw::MeasureForceProfile_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MeasureForceProfile_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::MeasureForceProfile_Result,

}



impl Default for MeasureForceProfile_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MeasureForceProfile_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_GetResult_Response {
  type RmwMsg = super::action::rmw::MeasureForceProfile_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::MeasureForceProfile_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::MeasureForceProfile_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::MeasureForceProfile_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::MoveHorizontal_Goal,

}



impl Default for MoveHorizontal_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveHorizontal_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_SendGoal_Request {
  type RmwMsg = super::action::rmw::MoveHorizontal_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::MoveHorizontal_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::MoveHorizontal_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::MoveHorizontal_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for MoveHorizontal_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveHorizontal_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_SendGoal_Response {
  type RmwMsg = super::action::rmw::MoveHorizontal_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for MoveHorizontal_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveHorizontal_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_GetResult_Request {
  type RmwMsg = super::action::rmw::MoveHorizontal_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::MoveHorizontal_Result,

}



impl Default for MoveHorizontal_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::MoveHorizontal_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_GetResult_Response {
  type RmwMsg = super::action::rmw::MoveHorizontal_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::MoveHorizontal_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::MoveHorizontal_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::MoveHorizontal_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__RunExperiment_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunExperiment_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::RunExperiment_Goal,

}



impl Default for RunExperiment_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunExperiment_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_SendGoal_Request {
  type RmwMsg = super::action::rmw::RunExperiment_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::RunExperiment_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::RunExperiment_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::RunExperiment_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__RunExperiment_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunExperiment_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for RunExperiment_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunExperiment_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_SendGoal_Response {
  type RmwMsg = super::action::rmw::RunExperiment_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__RunExperiment_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunExperiment_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for RunExperiment_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunExperiment_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_GetResult_Request {
  type RmwMsg = super::action::rmw::RunExperiment_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__RunExperiment_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunExperiment_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::RunExperiment_Result,

}



impl Default for RunExperiment_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunExperiment_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_GetResult_Response {
  type RmwMsg = super::action::rmw::RunExperiment_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::RunExperiment_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::RunExperiment_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::RunExperiment_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeSoilSample_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::TakeSoilSample_Goal,

}



impl Default for TakeSoilSample_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TakeSoilSample_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_SendGoal_Request {
  type RmwMsg = super::action::rmw::TakeSoilSample_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::TakeSoilSample_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::TakeSoilSample_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::TakeSoilSample_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeSoilSample_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for TakeSoilSample_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TakeSoilSample_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_SendGoal_Response {
  type RmwMsg = super::action::rmw::TakeSoilSample_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeSoilSample_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for TakeSoilSample_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TakeSoilSample_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_GetResult_Request {
  type RmwMsg = super::action::rmw::TakeSoilSample_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeSoilSample_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::TakeSoilSample_Result,

}



impl Default for TakeSoilSample_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::TakeSoilSample_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_GetResult_Response {
  type RmwMsg = super::action::rmw::TakeSoilSample_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::TakeSoilSample_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::TakeSoilSample_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::TakeSoilSample_Result::from_rmw_message(msg.result),
    }
  }
}






#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct GoToRestDepth_SendGoal;

impl rosidl_runtime_rs::Service for GoToRestDepth_SendGoal {
    type Request = GoToRestDepth_SendGoal_Request;
    type Response = GoToRestDepth_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_SendGoal() }
    }
}




#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct GoToRestDepth_GetResult;

impl rosidl_runtime_rs::Service for GoToRestDepth_GetResult {
    type Request = GoToRestDepth_GetResult_Request;
    type Response = GoToRestDepth_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_GetResult() }
    }
}




#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct MeasureForceProfile_SendGoal;

impl rosidl_runtime_rs::Service for MeasureForceProfile_SendGoal {
    type Request = MeasureForceProfile_SendGoal_Request;
    type Response = MeasureForceProfile_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal() }
    }
}




#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct MeasureForceProfile_GetResult;

impl rosidl_runtime_rs::Service for MeasureForceProfile_GetResult {
    type Request = MeasureForceProfile_GetResult_Request;
    type Response = MeasureForceProfile_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_GetResult() }
    }
}




#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct MoveHorizontal_SendGoal;

impl rosidl_runtime_rs::Service for MoveHorizontal_SendGoal {
    type Request = MoveHorizontal_SendGoal_Request;
    type Response = MoveHorizontal_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_SendGoal() }
    }
}




#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct MoveHorizontal_GetResult;

impl rosidl_runtime_rs::Service for MoveHorizontal_GetResult {
    type Request = MoveHorizontal_GetResult_Request;
    type Response = MoveHorizontal_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_GetResult() }
    }
}




#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__RunExperiment_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__action__RunExperiment_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct RunExperiment_SendGoal;

impl rosidl_runtime_rs::Service for RunExperiment_SendGoal {
    type Request = RunExperiment_SendGoal_Request;
    type Response = RunExperiment_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__RunExperiment_SendGoal() }
    }
}




#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__RunExperiment_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__action__RunExperiment_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct RunExperiment_GetResult;

impl rosidl_runtime_rs::Service for RunExperiment_GetResult {
    type Request = RunExperiment_GetResult_Request;
    type Response = RunExperiment_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__RunExperiment_GetResult() }
    }
}




#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct TakeSoilSample_SendGoal;

impl rosidl_runtime_rs::Service for TakeSoilSample_SendGoal {
    type Request = TakeSoilSample_SendGoal_Request;
    type Response = TakeSoilSample_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_SendGoal() }
    }
}




#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct TakeSoilSample_GetResult;

impl rosidl_runtime_rs::Service for TakeSoilSample_GetResult {
    type Request = TakeSoilSample_GetResult_Request;
    type Response = TakeSoilSample_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_GetResult() }
    }
}






#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__action__GoToRestDepth
#[allow(missing_docs, non_camel_case_types)]
pub struct GoToRestDepth;

impl rosidl_runtime_rs::Action for GoToRestDepth {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = GoToRestDepth_Goal;

  /// The result message defined in the action definition.
  type Result = GoToRestDepth_Result;

  /// The feedback message defined in the action definition.
  type Feedback = GoToRestDepth_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::GoToRestDepth_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::GoToRestDepth_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::GoToRestDepth_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::GoToRestDepth_Goal,
  ) -> super::action::rmw::GoToRestDepth_SendGoal_Request {
   super::action::rmw::GoToRestDepth_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::GoToRestDepth_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::GoToRestDepth_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::GoToRestDepth_SendGoal_Response {
   super::action::rmw::GoToRestDepth_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::GoToRestDepth_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::GoToRestDepth_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::GoToRestDepth_Feedback,
  ) -> super::action::rmw::GoToRestDepth_FeedbackMessage {
    let mut message = super::action::rmw::GoToRestDepth_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::GoToRestDepth_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::GoToRestDepth_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::GoToRestDepth_GetResult_Request {
   super::action::rmw::GoToRestDepth_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::GoToRestDepth_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::GoToRestDepth_Result,
  ) -> super::action::rmw::GoToRestDepth_GetResult_Response {
   super::action::rmw::GoToRestDepth_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::GoToRestDepth_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::GoToRestDepth_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile
#[allow(missing_docs, non_camel_case_types)]
pub struct MeasureForceProfile;

impl rosidl_runtime_rs::Action for MeasureForceProfile {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = MeasureForceProfile_Goal;

  /// The result message defined in the action definition.
  type Result = MeasureForceProfile_Result;

  /// The feedback message defined in the action definition.
  type Feedback = MeasureForceProfile_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::MeasureForceProfile_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::MeasureForceProfile_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::MeasureForceProfile_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::MeasureForceProfile_Goal,
  ) -> super::action::rmw::MeasureForceProfile_SendGoal_Request {
   super::action::rmw::MeasureForceProfile_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::MeasureForceProfile_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::MeasureForceProfile_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::MeasureForceProfile_SendGoal_Response {
   super::action::rmw::MeasureForceProfile_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::MeasureForceProfile_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::MeasureForceProfile_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::MeasureForceProfile_Feedback,
  ) -> super::action::rmw::MeasureForceProfile_FeedbackMessage {
    let mut message = super::action::rmw::MeasureForceProfile_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::MeasureForceProfile_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::MeasureForceProfile_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::MeasureForceProfile_GetResult_Request {
   super::action::rmw::MeasureForceProfile_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::MeasureForceProfile_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::MeasureForceProfile_Result,
  ) -> super::action::rmw::MeasureForceProfile_GetResult_Response {
   super::action::rmw::MeasureForceProfile_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::MeasureForceProfile_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::MeasureForceProfile_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__action__MoveHorizontal
#[allow(missing_docs, non_camel_case_types)]
pub struct MoveHorizontal;

impl rosidl_runtime_rs::Action for MoveHorizontal {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = MoveHorizontal_Goal;

  /// The result message defined in the action definition.
  type Result = MoveHorizontal_Result;

  /// The feedback message defined in the action definition.
  type Feedback = MoveHorizontal_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::MoveHorizontal_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::MoveHorizontal_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::MoveHorizontal_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::MoveHorizontal_Goal,
  ) -> super::action::rmw::MoveHorizontal_SendGoal_Request {
   super::action::rmw::MoveHorizontal_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::MoveHorizontal_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::MoveHorizontal_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::MoveHorizontal_SendGoal_Response {
   super::action::rmw::MoveHorizontal_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::MoveHorizontal_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::MoveHorizontal_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::MoveHorizontal_Feedback,
  ) -> super::action::rmw::MoveHorizontal_FeedbackMessage {
    let mut message = super::action::rmw::MoveHorizontal_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::MoveHorizontal_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::MoveHorizontal_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::MoveHorizontal_GetResult_Request {
   super::action::rmw::MoveHorizontal_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::MoveHorizontal_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::MoveHorizontal_Result,
  ) -> super::action::rmw::MoveHorizontal_GetResult_Response {
   super::action::rmw::MoveHorizontal_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::MoveHorizontal_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::MoveHorizontal_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__soil_sampler_interfaces__action__RunExperiment() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__action__RunExperiment
#[allow(missing_docs, non_camel_case_types)]
pub struct RunExperiment;

impl rosidl_runtime_rs::Action for RunExperiment {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = RunExperiment_Goal;

  /// The result message defined in the action definition.
  type Result = RunExperiment_Result;

  /// The feedback message defined in the action definition.
  type Feedback = RunExperiment_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::RunExperiment_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::RunExperiment_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::RunExperiment_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__soil_sampler_interfaces__action__RunExperiment() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::RunExperiment_Goal,
  ) -> super::action::rmw::RunExperiment_SendGoal_Request {
   super::action::rmw::RunExperiment_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::RunExperiment_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::RunExperiment_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::RunExperiment_SendGoal_Response {
   super::action::rmw::RunExperiment_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::RunExperiment_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::RunExperiment_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::RunExperiment_Feedback,
  ) -> super::action::rmw::RunExperiment_FeedbackMessage {
    let mut message = super::action::rmw::RunExperiment_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::RunExperiment_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::RunExperiment_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::RunExperiment_GetResult_Request {
   super::action::rmw::RunExperiment_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::RunExperiment_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::RunExperiment_Result,
  ) -> super::action::rmw::RunExperiment_GetResult_Response {
   super::action::rmw::RunExperiment_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::RunExperiment_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::RunExperiment_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__action__TakeSoilSample
#[allow(missing_docs, non_camel_case_types)]
pub struct TakeSoilSample;

impl rosidl_runtime_rs::Action for TakeSoilSample {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = TakeSoilSample_Goal;

  /// The result message defined in the action definition.
  type Result = TakeSoilSample_Result;

  /// The feedback message defined in the action definition.
  type Feedback = TakeSoilSample_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::TakeSoilSample_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::TakeSoilSample_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::TakeSoilSample_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::TakeSoilSample_Goal,
  ) -> super::action::rmw::TakeSoilSample_SendGoal_Request {
   super::action::rmw::TakeSoilSample_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::TakeSoilSample_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::TakeSoilSample_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::TakeSoilSample_SendGoal_Response {
   super::action::rmw::TakeSoilSample_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::TakeSoilSample_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::TakeSoilSample_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::TakeSoilSample_Feedback,
  ) -> super::action::rmw::TakeSoilSample_FeedbackMessage {
    let mut message = super::action::rmw::TakeSoilSample_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::TakeSoilSample_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::TakeSoilSample_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::TakeSoilSample_GetResult_Request {
   super::action::rmw::TakeSoilSample_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::TakeSoilSample_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::TakeSoilSample_Result,
  ) -> super::action::rmw::TakeSoilSample_GetResult_Response {
   super::action::rmw::TakeSoilSample_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::TakeSoilSample_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::TakeSoilSample_Result,
  ) {
    (response.status, response.result)
  }
}


