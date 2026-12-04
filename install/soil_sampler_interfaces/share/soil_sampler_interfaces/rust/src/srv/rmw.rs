#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__srv__GetRestDepth_Request() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__srv__GetRestDepth_Request__init(msg: *mut GetRestDepth_Request) -> bool;
    fn soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetRestDepth_Request>, size: usize) -> bool;
    fn soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetRestDepth_Request>);
    fn soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetRestDepth_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetRestDepth_Request>) -> bool;
}

// Corresponds to soil_sampler_interfaces__srv__GetRestDepth_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetRestDepth_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetRestDepth_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__srv__GetRestDepth_Request__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__srv__GetRestDepth_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetRestDepth_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetRestDepth_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetRestDepth_Request where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/srv/GetRestDepth_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__srv__GetRestDepth_Request() }
  }
}


#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__srv__GetRestDepth_Response() -> *const std::ffi::c_void;
}

#[link(name = "soil_sampler_interfaces__rosidl_generator_c")]
extern "C" {
    fn soil_sampler_interfaces__srv__GetRestDepth_Response__init(msg: *mut GetRestDepth_Response) -> bool;
    fn soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetRestDepth_Response>, size: usize) -> bool;
    fn soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetRestDepth_Response>);
    fn soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetRestDepth_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetRestDepth_Response>) -> bool;
}

// Corresponds to soil_sampler_interfaces__srv__GetRestDepth_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetRestDepth_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub rest_depth: f32,

}



impl Default for GetRestDepth_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soil_sampler_interfaces__srv__GetRestDepth_Response__init(&mut msg as *mut _) {
        panic!("Call to soil_sampler_interfaces__srv__GetRestDepth_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetRestDepth_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetRestDepth_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetRestDepth_Response where Self: Sized {
  const TYPE_NAME: &'static str = "soil_sampler_interfaces/srv/GetRestDepth_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soil_sampler_interfaces__srv__GetRestDepth_Response() }
  }
}






#[link(name = "soil_sampler_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__srv__GetRestDepth() -> *const std::ffi::c_void;
}

// Corresponds to soil_sampler_interfaces__srv__GetRestDepth
#[allow(missing_docs, non_camel_case_types)]
pub struct GetRestDepth;

impl rosidl_runtime_rs::Service for GetRestDepth {
    type Request = GetRestDepth_Request;
    type Response = GetRestDepth_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__soil_sampler_interfaces__srv__GetRestDepth() }
    }
}


