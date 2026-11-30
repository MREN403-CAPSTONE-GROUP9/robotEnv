#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to camera_manager_interfaces__srv__ListCameras_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ListCameras_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for ListCameras_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::ListCameras_Request::default())
  }
}

impl rosidl_runtime_rs::Message for ListCameras_Request {
  type RmwMsg = super::srv::rmw::ListCameras_Request;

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


// Corresponds to camera_manager_interfaces__srv__ListCameras_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ListCameras_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub indices: Vec<i32>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub paths: Vec<std::string::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub names: Vec<std::string::String>,

}



impl Default for ListCameras_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::ListCameras_Response::default())
  }
}

impl rosidl_runtime_rs::Message for ListCameras_Response {
  type RmwMsg = super::srv::rmw::ListCameras_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        indices: msg.indices.as_slice().into(),
        paths: msg.paths
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        names: msg.names
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        indices: msg.indices.as_slice().into(),
        paths: msg.paths
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        names: msg.names
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      indices: msg.indices.into(),
      paths: msg.paths
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      names: msg.names
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
    }
  }
}


// Corresponds to camera_manager_interfaces__srv__SelectCamera_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SelectCamera_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub index: i32,

}



impl Default for SelectCamera_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SelectCamera_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SelectCamera_Request {
  type RmwMsg = super::srv::rmw::SelectCamera_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        index: msg.index,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      index: msg.index,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      index: msg.index,
    }
  }
}


// Corresponds to camera_manager_interfaces__srv__SelectCamera_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SelectCamera_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for SelectCamera_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SelectCamera_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SelectCamera_Response {
  type RmwMsg = super::srv::rmw::SelectCamera_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
    }
  }
}






#[link(name = "camera_manager_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__camera_manager_interfaces__srv__ListCameras() -> *const std::ffi::c_void;
}

// Corresponds to camera_manager_interfaces__srv__ListCameras
#[allow(missing_docs, non_camel_case_types)]
pub struct ListCameras;

impl rosidl_runtime_rs::Service for ListCameras {
    type Request = ListCameras_Request;
    type Response = ListCameras_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__camera_manager_interfaces__srv__ListCameras() }
    }
}




#[link(name = "camera_manager_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__camera_manager_interfaces__srv__SelectCamera() -> *const std::ffi::c_void;
}

// Corresponds to camera_manager_interfaces__srv__SelectCamera
#[allow(missing_docs, non_camel_case_types)]
pub struct SelectCamera;

impl rosidl_runtime_rs::Service for SelectCamera {
    type Request = SelectCamera_Request;
    type Response = SelectCamera_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__camera_manager_interfaces__srv__SelectCamera() }
    }
}


