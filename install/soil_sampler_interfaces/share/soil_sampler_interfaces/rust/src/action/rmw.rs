
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_Goal() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__GoToRestDepth_Goal__init(msg: *mut GoToRestDepth_Goal) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_Goal>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_Goal>);
    fn soil_sampler_interfaces__action__GoToRestDepth_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GoToRestDepth_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_Goal>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GoToRestDepth_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__GoToRestDepth_Goal__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__GoToRestDepth_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GoToRestDepth_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GoToRestDepth_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/GoToRestDepth_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_Goal() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_Result() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__GoToRestDepth_Result__init(msg: *mut GoToRestDepth_Result) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_Result>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_Result>);
    fn soil_sampler_interfaces__action__GoToRestDepth_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GoToRestDepth_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_Result>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub final_depth: f32,

}



impl Default for GoToRestDepth_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__GoToRestDepth_Result__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__GoToRestDepth_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GoToRestDepth_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GoToRestDepth_Result where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/GoToRestDepth_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_Result() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__GoToRestDepth_Feedback__init(msg: *mut GoToRestDepth_Feedback) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_Feedback>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_Feedback>);
    fn soil_sampler_interfaces__action__GoToRestDepth_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GoToRestDepth_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_Feedback>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_state: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_depth: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_force: f32,

}



impl Default for GoToRestDepth_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__GoToRestDepth_Feedback__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__GoToRestDepth_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GoToRestDepth_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GoToRestDepth_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/GoToRestDepth_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_Feedback() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__GoToRestDepth_FeedbackMessage__init(msg: *mut GoToRestDepth_FeedbackMessage) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_FeedbackMessage>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_FeedbackMessage>);
    fn soil_sampler_interfaces__action__GoToRestDepth_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GoToRestDepth_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_FeedbackMessage>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::GoToRestDepth_Feedback,

}



impl Default for GoToRestDepth_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__GoToRestDepth_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__GoToRestDepth_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GoToRestDepth_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GoToRestDepth_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/GoToRestDepth_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_FeedbackMessage() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_Goal() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MeasureForceProfile_Goal__init(msg: *mut MeasureForceProfile_Goal) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_Goal>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_Goal>);
    fn soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MeasureForceProfile_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_Goal>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MeasureForceProfile_Goal__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MeasureForceProfile_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MeasureForceProfile_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MeasureForceProfile_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MeasureForceProfile_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_Goal() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_Result() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MeasureForceProfile_Result__init(msg: *mut MeasureForceProfile_Result) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_Result>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_Result>);
    fn soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MeasureForceProfile_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_Result>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MeasureForceProfile_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sample_collected: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sample: super::super::msg::rmw::SoilSample,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stop_reason: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub classification: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bag_path: rosidl_runtime_rs::String,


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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MeasureForceProfile_Result__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MeasureForceProfile_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MeasureForceProfile_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MeasureForceProfile_Result where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MeasureForceProfile_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_Result() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MeasureForceProfile_Feedback__init(msg: *mut MeasureForceProfile_Feedback) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_Feedback>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_Feedback>);
    fn soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MeasureForceProfile_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_Feedback>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MeasureForceProfile_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub run_id: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_state: rosidl_runtime_rs::String,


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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MeasureForceProfile_Feedback__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MeasureForceProfile_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MeasureForceProfile_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MeasureForceProfile_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MeasureForceProfile_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_Feedback() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__init(msg: *mut MeasureForceProfile_FeedbackMessage) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_FeedbackMessage>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_FeedbackMessage>);
    fn soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MeasureForceProfile_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_FeedbackMessage>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MeasureForceProfile_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::MeasureForceProfile_Feedback,

}



impl Default for MeasureForceProfile_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MeasureForceProfile_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MeasureForceProfile_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MeasureForceProfile_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_Goal() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MoveHorizontal_Goal__init(msg: *mut MoveHorizontal_Goal) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_Goal>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_Goal>);
    fn soil_sampler_interfaces__action__MoveHorizontal_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveHorizontal_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_Goal>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub position: f32,

}



impl Default for MoveHorizontal_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MoveHorizontal_Goal__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MoveHorizontal_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveHorizontal_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveHorizontal_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MoveHorizontal_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_Goal() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_Result() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MoveHorizontal_Result__init(msg: *mut MoveHorizontal_Result) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_Result>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_Result>);
    fn soil_sampler_interfaces__action__MoveHorizontal_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveHorizontal_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_Result>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub final_position: f32,

}



impl Default for MoveHorizontal_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MoveHorizontal_Result__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MoveHorizontal_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveHorizontal_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveHorizontal_Result where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MoveHorizontal_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_Result() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MoveHorizontal_Feedback__init(msg: *mut MoveHorizontal_Feedback) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_Feedback>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_Feedback>);
    fn soil_sampler_interfaces__action__MoveHorizontal_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveHorizontal_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_Feedback>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_state: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_depth: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_force: f32,

}



impl Default for MoveHorizontal_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MoveHorizontal_Feedback__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MoveHorizontal_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveHorizontal_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveHorizontal_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MoveHorizontal_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_Feedback() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MoveHorizontal_FeedbackMessage__init(msg: *mut MoveHorizontal_FeedbackMessage) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_FeedbackMessage>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_FeedbackMessage>);
    fn soil_sampler_interfaces__action__MoveHorizontal_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveHorizontal_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_FeedbackMessage>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::MoveHorizontal_Feedback,

}



impl Default for MoveHorizontal_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MoveHorizontal_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MoveHorizontal_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveHorizontal_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveHorizontal_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MoveHorizontal_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_FeedbackMessage() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_Goal() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__RunExperiment_Goal__init(msg: *mut RunExperiment_Goal) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_Goal>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_Goal>);
    fn soil_sampler_interfaces__action__RunExperiment_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunExperiment_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_Goal>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__RunExperiment_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__RunExperiment_Goal__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__RunExperiment_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunExperiment_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunExperiment_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/RunExperiment_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_Goal() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_Result() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__RunExperiment_Result__init(msg: *mut RunExperiment_Result) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_Result>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_Result>);
    fn soil_sampler_interfaces__action__RunExperiment_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunExperiment_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_Result>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__RunExperiment_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunExperiment_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub samples: rosidl_runtime_rs::Sequence<super::super::msg::rmw::ExperimentSample>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub skipped_locations: rosidl_runtime_rs::Sequence<super::super::msg::rmw::SkippedLocation>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bag_path: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,

}



impl Default for RunExperiment_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__RunExperiment_Result__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__RunExperiment_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunExperiment_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunExperiment_Result where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/RunExperiment_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_Result() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__RunExperiment_Feedback__init(msg: *mut RunExperiment_Feedback) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_Feedback>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_Feedback>);
    fn soil_sampler_interfaces__action__RunExperiment_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunExperiment_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_Feedback>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__RunExperiment_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    pub current_state: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub distance_travelled: f32,

}



impl Default for RunExperiment_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__RunExperiment_Feedback__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__RunExperiment_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunExperiment_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunExperiment_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/RunExperiment_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_Feedback() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__init(msg: *mut RunExperiment_FeedbackMessage) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_FeedbackMessage>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_FeedbackMessage>);
    fn soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunExperiment_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_FeedbackMessage>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__RunExperiment_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunExperiment_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::RunExperiment_Feedback,

}



impl Default for RunExperiment_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunExperiment_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunExperiment_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/RunExperiment_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_FeedbackMessage() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_Goal() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__TakeSoilSample_Goal__init(msg: *mut TakeSoilSample_Goal) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_Goal>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_Goal>);
    fn soil_sampler_interfaces__action__TakeSoilSample_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeSoilSample_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_Goal>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__TakeSoilSample_Goal__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__TakeSoilSample_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeSoilSample_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeSoilSample_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/TakeSoilSample_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_Goal() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_Result() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__TakeSoilSample_Result__init(msg: *mut TakeSoilSample_Result) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_Result>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_Result>);
    fn soil_sampler_interfaces__action__TakeSoilSample_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeSoilSample_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_Result>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeSoilSample_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub samples: rosidl_runtime_rs::Sequence<super::super::msg::rmw::SoilSample>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,

}



impl Default for TakeSoilSample_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__TakeSoilSample_Result__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__TakeSoilSample_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeSoilSample_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeSoilSample_Result where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/TakeSoilSample_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_Result() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__TakeSoilSample_Feedback__init(msg: *mut TakeSoilSample_Feedback) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_Feedback>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_Feedback>);
    fn soil_sampler_interfaces__action__TakeSoilSample_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeSoilSample_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_Feedback>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeSoilSample_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_state: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_depth: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_force: f32,

}



impl Default for TakeSoilSample_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__TakeSoilSample_Feedback__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__TakeSoilSample_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeSoilSample_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeSoilSample_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/TakeSoilSample_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_Feedback() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage__init(msg: *mut TakeSoilSample_FeedbackMessage) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_FeedbackMessage>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_FeedbackMessage>);
    fn soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeSoilSample_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_FeedbackMessage>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeSoilSample_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::TakeSoilSample_Feedback,

}



impl Default for TakeSoilSample_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeSoilSample_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeSoilSample_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/TakeSoilSample_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_FeedbackMessage() }
  }
}




#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Request__init(msg: *mut GoToRestDepth_SendGoal_Request) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_SendGoal_Request>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_SendGoal_Request>);
    fn soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GoToRestDepth_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_SendGoal_Request>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::GoToRestDepth_Goal,

}



impl Default for GoToRestDepth_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GoToRestDepth_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GoToRestDepth_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/GoToRestDepth_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Request() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Response__init(msg: *mut GoToRestDepth_SendGoal_Response) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_SendGoal_Response>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_SendGoal_Response>);
    fn soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GoToRestDepth_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_SendGoal_Response>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for GoToRestDepth_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GoToRestDepth_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GoToRestDepth_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/GoToRestDepth_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_SendGoal_Response() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__GoToRestDepth_GetResult_Request__init(msg: *mut GoToRestDepth_GetResult_Request) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_GetResult_Request>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_GetResult_Request>);
    fn soil_sampler_interfaces__action__GoToRestDepth_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GoToRestDepth_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_GetResult_Request>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for GoToRestDepth_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__GoToRestDepth_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__GoToRestDepth_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GoToRestDepth_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GoToRestDepth_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/GoToRestDepth_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_GetResult_Request() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__GoToRestDepth_GetResult_Response__init(msg: *mut GoToRestDepth_GetResult_Response) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_GetResult_Response>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__GoToRestDepth_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_GetResult_Response>);
    fn soil_sampler_interfaces__action__GoToRestDepth_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GoToRestDepth_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GoToRestDepth_GetResult_Response>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__GoToRestDepth_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoToRestDepth_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::GoToRestDepth_Result,

}



impl Default for GoToRestDepth_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__GoToRestDepth_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__GoToRestDepth_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GoToRestDepth_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__GoToRestDepth_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GoToRestDepth_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GoToRestDepth_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/GoToRestDepth_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__GoToRestDepth_GetResult_Response() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__init(msg: *mut MeasureForceProfile_SendGoal_Request) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_SendGoal_Request>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_SendGoal_Request>);
    fn soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MeasureForceProfile_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_SendGoal_Request>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MeasureForceProfile_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::MeasureForceProfile_Goal,

}



impl Default for MeasureForceProfile_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MeasureForceProfile_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MeasureForceProfile_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MeasureForceProfile_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__init(msg: *mut MeasureForceProfile_SendGoal_Response) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_SendGoal_Response>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_SendGoal_Response>);
    fn soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MeasureForceProfile_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_SendGoal_Response>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MeasureForceProfile_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for MeasureForceProfile_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MeasureForceProfile_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MeasureForceProfile_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MeasureForceProfile_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__init(msg: *mut MeasureForceProfile_GetResult_Request) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_GetResult_Request>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_GetResult_Request>);
    fn soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MeasureForceProfile_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_GetResult_Request>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MeasureForceProfile_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for MeasureForceProfile_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MeasureForceProfile_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MeasureForceProfile_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MeasureForceProfile_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__init(msg: *mut MeasureForceProfile_GetResult_Response) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_GetResult_Response>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_GetResult_Response>);
    fn soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MeasureForceProfile_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<MeasureForceProfile_GetResult_Response>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MeasureForceProfile_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::MeasureForceProfile_Result,

}



impl Default for MeasureForceProfile_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MeasureForceProfile_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MeasureForceProfile_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MeasureForceProfile_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MeasureForceProfile_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Request__init(msg: *mut MoveHorizontal_SendGoal_Request) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_SendGoal_Request>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_SendGoal_Request>);
    fn soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveHorizontal_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_SendGoal_Request>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::MoveHorizontal_Goal,

}



impl Default for MoveHorizontal_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveHorizontal_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveHorizontal_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MoveHorizontal_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Request() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Response__init(msg: *mut MoveHorizontal_SendGoal_Response) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_SendGoal_Response>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_SendGoal_Response>);
    fn soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveHorizontal_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_SendGoal_Response>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for MoveHorizontal_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveHorizontal_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveHorizontal_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MoveHorizontal_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_SendGoal_Response() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MoveHorizontal_GetResult_Request__init(msg: *mut MoveHorizontal_GetResult_Request) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_GetResult_Request>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_GetResult_Request>);
    fn soil_sampler_interfaces__action__MoveHorizontal_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveHorizontal_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_GetResult_Request>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for MoveHorizontal_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MoveHorizontal_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MoveHorizontal_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveHorizontal_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveHorizontal_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MoveHorizontal_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_GetResult_Request() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__MoveHorizontal_GetResult_Response__init(msg: *mut MoveHorizontal_GetResult_Response) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_GetResult_Response>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__MoveHorizontal_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_GetResult_Response>);
    fn soil_sampler_interfaces__action__MoveHorizontal_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveHorizontal_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveHorizontal_GetResult_Response>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__MoveHorizontal_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveHorizontal_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::MoveHorizontal_Result,

}



impl Default for MoveHorizontal_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__MoveHorizontal_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__MoveHorizontal_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveHorizontal_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__MoveHorizontal_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveHorizontal_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveHorizontal_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/MoveHorizontal_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__MoveHorizontal_GetResult_Response() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__init(msg: *mut RunExperiment_SendGoal_Request) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_SendGoal_Request>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_SendGoal_Request>);
    fn soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunExperiment_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_SendGoal_Request>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__RunExperiment_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunExperiment_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::RunExperiment_Goal,

}



impl Default for RunExperiment_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunExperiment_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunExperiment_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/RunExperiment_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_SendGoal_Request() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__init(msg: *mut RunExperiment_SendGoal_Response) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_SendGoal_Response>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_SendGoal_Response>);
    fn soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunExperiment_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_SendGoal_Response>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__RunExperiment_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunExperiment_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for RunExperiment_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunExperiment_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunExperiment_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/RunExperiment_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_SendGoal_Response() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__RunExperiment_GetResult_Request__init(msg: *mut RunExperiment_GetResult_Request) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_GetResult_Request>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_GetResult_Request>);
    fn soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunExperiment_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_GetResult_Request>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__RunExperiment_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunExperiment_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for RunExperiment_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__RunExperiment_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__RunExperiment_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunExperiment_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunExperiment_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/RunExperiment_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_GetResult_Request() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__RunExperiment_GetResult_Response__init(msg: *mut RunExperiment_GetResult_Response) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_GetResult_Response>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_GetResult_Response>);
    fn soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunExperiment_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<RunExperiment_GetResult_Response>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__RunExperiment_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunExperiment_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::RunExperiment_Result,

}



impl Default for RunExperiment_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__RunExperiment_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__RunExperiment_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunExperiment_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunExperiment_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunExperiment_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/RunExperiment_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__RunExperiment_GetResult_Response() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request__init(msg: *mut TakeSoilSample_SendGoal_Request) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_SendGoal_Request>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_SendGoal_Request>);
    fn soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeSoilSample_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_SendGoal_Request>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeSoilSample_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::TakeSoilSample_Goal,

}



impl Default for TakeSoilSample_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeSoilSample_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeSoilSample_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/TakeSoilSample_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Request() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response__init(msg: *mut TakeSoilSample_SendGoal_Response) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_SendGoal_Response>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_SendGoal_Response>);
    fn soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeSoilSample_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_SendGoal_Response>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeSoilSample_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for TakeSoilSample_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeSoilSample_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeSoilSample_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/TakeSoilSample_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_SendGoal_Response() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request__init(msg: *mut TakeSoilSample_GetResult_Request) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_GetResult_Request>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_GetResult_Request>);
    fn soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeSoilSample_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_GetResult_Request>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeSoilSample_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for TakeSoilSample_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeSoilSample_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeSoilSample_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/TakeSoilSample_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Request() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response__init(msg: *mut TakeSoilSample_GetResult_Response) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_GetResult_Response>, size: usize) -> bool;
    fn soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_GetResult_Response>);
    fn soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeSoilSample_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeSoilSample_GetResult_Response>) -> bool;
}

// Corresponds to soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeSoilSample_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::TakeSoilSample_Result,

}



impl Default for TakeSoilSample_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeSoilSample_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeSoilSample_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeSoilSample_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/action/TakeSoilSample_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__action__TakeSoilSample_GetResult_Response() }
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


