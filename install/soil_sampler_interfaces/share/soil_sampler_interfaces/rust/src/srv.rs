#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to soil_sampler_interfaces__srv__GetRestDepth_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetRestDepth_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetRestDepth_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetRestDepth_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GetRestDepth_Request {
  type RmwMsg = super::srv::rmw::GetRestDepth_Request;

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


// Corresponds to soil_sampler_interfaces__srv__GetRestDepth_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetRestDepth_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub rest_depth: f32,

}



impl Default for GetRestDepth_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetRestDepth_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GetRestDepth_Response {
  type RmwMsg = super::srv::rmw::GetRestDepth_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        rest_depth: msg.rest_depth,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      rest_depth: msg.rest_depth,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      rest_depth: msg.rest_depth,
    }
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


