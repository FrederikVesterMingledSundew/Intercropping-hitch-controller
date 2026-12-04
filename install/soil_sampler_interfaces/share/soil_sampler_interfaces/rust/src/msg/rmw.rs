#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__ActuatorCommand() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__msg__ActuatorCommand__init(msg: *mut ActuatorCommand) -> bool;
    fn soil_sampler_interfaces__msg__ActuatorCommand__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ActuatorCommand>, size: usize) -> bool;
    fn soil_sampler_interfaces__msg__ActuatorCommand__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ActuatorCommand>);
    fn soil_sampler_interfaces__msg__ActuatorCommand__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ActuatorCommand>, out_seq: *mut rosidl_runtime_rs::Sequence<ActuatorCommand>) -> bool;
}

// Corresponds to soil_sampler_interfaces__msg__ActuatorCommand
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActuatorCommand {

    // This member is not documented.
    #[allow(missing_docs)]
    pub direction: i8,

}



impl Default for ActuatorCommand {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__msg__ActuatorCommand__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__msg__ActuatorCommand__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ActuatorCommand {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__ActuatorCommand__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__ActuatorCommand__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__ActuatorCommand__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ActuatorCommand {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ActuatorCommand where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/msg/ActuatorCommand";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__ActuatorCommand() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__ActuatorState() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__msg__ActuatorState__init(msg: *mut ActuatorState) -> bool;
    fn soil_sampler_interfaces__msg__ActuatorState__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ActuatorState>, size: usize) -> bool;
    fn soil_sampler_interfaces__msg__ActuatorState__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ActuatorState>);
    fn soil_sampler_interfaces__msg__ActuatorState__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ActuatorState>, out_seq: *mut rosidl_runtime_rs::Sequence<ActuatorState>) -> bool;
}

// Corresponds to soil_sampler_interfaces__msg__ActuatorState
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActuatorState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_direction: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub position: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub enabled: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub fault: bool,

}



impl Default for ActuatorState {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__msg__ActuatorState__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__msg__ActuatorState__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ActuatorState {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__ActuatorState__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__ActuatorState__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__ActuatorState__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ActuatorState {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ActuatorState where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/msg/ActuatorState";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__ActuatorState() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__ExperimentSample() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__msg__ExperimentSample__init(msg: *mut ExperimentSample) -> bool;
    fn soil_sampler_interfaces__msg__ExperimentSample__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ExperimentSample>, size: usize) -> bool;
    fn soil_sampler_interfaces__msg__ExperimentSample__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ExperimentSample>);
    fn soil_sampler_interfaces__msg__ExperimentSample__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ExperimentSample>, out_seq: *mut rosidl_runtime_rs::Sequence<ExperimentSample>) -> bool;
}

// Corresponds to soil_sampler_interfaces__msg__ExperimentSample
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExperimentSample {

    // This member is not documented.
    #[allow(missing_docs)]
    pub timestamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub row: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub heading: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sample: super::super::msg::rmw::SoilSample,

}



impl Default for ExperimentSample {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__msg__ExperimentSample__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__msg__ExperimentSample__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ExperimentSample {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__ExperimentSample__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__ExperimentSample__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__ExperimentSample__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ExperimentSample {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ExperimentSample where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/msg/ExperimentSample";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__ExperimentSample() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__ForceProfileSample() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__msg__ForceProfileSample__init(msg: *mut ForceProfileSample) -> bool;
    fn soil_sampler_interfaces__msg__ForceProfileSample__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ForceProfileSample>, size: usize) -> bool;
    fn soil_sampler_interfaces__msg__ForceProfileSample__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ForceProfileSample>);
    fn soil_sampler_interfaces__msg__ForceProfileSample__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ForceProfileSample>, out_seq: *mut rosidl_runtime_rs::Sequence<ForceProfileSample>) -> bool;
}

// Corresponds to soil_sampler_interfaces__msg__ForceProfileSample
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ForceProfileSample {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub run_id: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub depth: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub force: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub rate: f32,

}



impl Default for ForceProfileSample {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__msg__ForceProfileSample__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__msg__ForceProfileSample__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ForceProfileSample {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__ForceProfileSample__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__ForceProfileSample__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__ForceProfileSample__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ForceProfileSample {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ForceProfileSample where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/msg/ForceProfileSample";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__ForceProfileSample() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__Sen0658Data() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__msg__Sen0658Data__init(msg: *mut Sen0658Data) -> bool;
    fn soil_sampler_interfaces__msg__Sen0658Data__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Sen0658Data>, size: usize) -> bool;
    fn soil_sampler_interfaces__msg__Sen0658Data__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Sen0658Data>);
    fn soil_sampler_interfaces__msg__Sen0658Data__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Sen0658Data>, out_seq: *mut rosidl_runtime_rs::Sequence<Sen0658Data>) -> bool;
}

// Corresponds to soil_sampler_interfaces__msg__Sen0658Data
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Sen0658Data {

    // This member is not documented.
    #[allow(missing_docs)]
    pub wind_speed_mean: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub wind_speed_stddev: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub wind_direction_gear: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub wind_direction_mean: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub wind_direction_stddev: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub humidity_mean: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub humidity_stddev: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub temperature_mean: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub temperature_stddev: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub noise_mean: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub noise_stddev: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pm2_5_mean: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pm2_5_stddev: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pm10_mean: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pm10_stddev: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pressure_mean: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pressure_stddev: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub illuminance: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub rainfall: f32,

}



impl Default for Sen0658Data {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__msg__Sen0658Data__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__msg__Sen0658Data__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Sen0658Data {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__Sen0658Data__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__Sen0658Data__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__Sen0658Data__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Sen0658Data {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Sen0658Data where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/msg/Sen0658Data";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__Sen0658Data() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__SkippedLocation() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__msg__SkippedLocation__init(msg: *mut SkippedLocation) -> bool;
    fn soil_sampler_interfaces__msg__SkippedLocation__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SkippedLocation>, size: usize) -> bool;
    fn soil_sampler_interfaces__msg__SkippedLocation__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SkippedLocation>);
    fn soil_sampler_interfaces__msg__SkippedLocation__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SkippedLocation>, out_seq: *mut rosidl_runtime_rs::Sequence<SkippedLocation>) -> bool;
}

// Corresponds to soil_sampler_interfaces__msg__SkippedLocation
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SkippedLocation {

    // This member is not documented.
    #[allow(missing_docs)]
    pub timestamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub x: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub heading: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub row: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub reason: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub depth: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub peak_force: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub max_rate: f32,

}

impl SkippedLocation {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REASON_ROCK: u8 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REASON_HARD_GROUND: u8 = 2;

}


impl Default for SkippedLocation {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__msg__SkippedLocation__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__msg__SkippedLocation__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SkippedLocation {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__SkippedLocation__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__SkippedLocation__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__SkippedLocation__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SkippedLocation {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SkippedLocation where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/msg/SkippedLocation";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__SkippedLocation() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__SoilSample() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__msg__SoilSample__init(msg: *mut SoilSample) -> bool;
    fn soil_sampler_interfaces__msg__SoilSample__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SoilSample>, size: usize) -> bool;
    fn soil_sampler_interfaces__msg__SoilSample__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SoilSample>);
    fn soil_sampler_interfaces__msg__SoilSample__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SoilSample>, out_seq: *mut rosidl_runtime_rs::Sequence<SoilSample>) -> bool;
}

// Corresponds to soil_sampler_interfaces__msg__SoilSample
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SoilSample {

    // This member is not documented.
    #[allow(missing_docs)]
    pub timestamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub depth: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub teros12: super::super::msg::rmw::Teros12Data,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sen0658: super::super::msg::rmw::Sen0658Data,

}



impl Default for SoilSample {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__msg__SoilSample__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__msg__SoilSample__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SoilSample {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__SoilSample__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__SoilSample__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__SoilSample__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SoilSample {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SoilSample where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/msg/SoilSample";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__SoilSample() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__Teros12Data() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__msg__Teros12Data__init(msg: *mut Teros12Data) -> bool;
    fn soil_sampler_interfaces__msg__Teros12Data__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Teros12Data>, size: usize) -> bool;
    fn soil_sampler_interfaces__msg__Teros12Data__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Teros12Data>);
    fn soil_sampler_interfaces__msg__Teros12Data__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Teros12Data>, out_seq: *mut rosidl_runtime_rs::Sequence<Teros12Data>) -> bool;
}

// Corresponds to soil_sampler_interfaces__msg__Teros12Data
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Teros12Data {

    // This member is not documented.
    #[allow(missing_docs)]
    pub volumetric_water_content_mean: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub volumetric_water_content_stddev: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub temperature_mean: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub temperature_stddev: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub electrical_conductivity_mean: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub electrical_conductivity_stddev: f32,

}



impl Default for Teros12Data {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__msg__Teros12Data__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__msg__Teros12Data__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Teros12Data {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__Teros12Data__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__Teros12Data__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__msg__Teros12Data__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Teros12Data {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Teros12Data where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/msg/Teros12Data";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__msg__Teros12Data() }
  }
}


