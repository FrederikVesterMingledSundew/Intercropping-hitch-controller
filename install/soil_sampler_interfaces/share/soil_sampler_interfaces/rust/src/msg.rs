#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to soil_sampler_interfaces__msg__ActuatorCommand

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActuatorCommand {

    // This member is not documented.
    #[allow(missing_docs)]
    pub direction: i8,

}



impl Default for ActuatorCommand {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ActuatorCommand::default())
  }
}

impl rosidl_runtime_rs::Message for ActuatorCommand {
  type RmwMsg = super::msg::rmw::ActuatorCommand;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        direction: msg.direction,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      direction: msg.direction,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      direction: msg.direction,
    }
  }
}


// Corresponds to soil_sampler_interfaces__msg__ActuatorState

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ActuatorState::default())
  }
}

impl rosidl_runtime_rs::Message for ActuatorState {
  type RmwMsg = super::msg::rmw::ActuatorState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        current_direction: msg.current_direction,
        position: msg.position,
        enabled: msg.enabled,
        fault: msg.fault,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      current_direction: msg.current_direction,
      position: msg.position,
      enabled: msg.enabled,
      fault: msg.fault,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      current_direction: msg.current_direction,
      position: msg.position,
      enabled: msg.enabled,
      fault: msg.fault,
    }
  }
}


// Corresponds to soil_sampler_interfaces__msg__ExperimentSample

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExperimentSample {

    // This member is not documented.
    #[allow(missing_docs)]
    pub timestamp: builtin_interfaces::msg::Time,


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
    pub sample: super::msg::SoilSample,

}



impl Default for ExperimentSample {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ExperimentSample::default())
  }
}

impl rosidl_runtime_rs::Message for ExperimentSample {
  type RmwMsg = super::msg::rmw::ExperimentSample;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        timestamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.timestamp)).into_owned(),
        row: msg.row,
        x: msg.x,
        y: msg.y,
        heading: msg.heading,
        sample: super::msg::SoilSample::into_rmw_message(std::borrow::Cow::Owned(msg.sample)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        timestamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.timestamp)).into_owned(),
      row: msg.row,
      x: msg.x,
      y: msg.y,
      heading: msg.heading,
        sample: super::msg::SoilSample::into_rmw_message(std::borrow::Cow::Borrowed(&msg.sample)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      timestamp: builtin_interfaces::msg::Time::from_rmw_message(msg.timestamp),
      row: msg.row,
      x: msg.x,
      y: msg.y,
      heading: msg.heading,
      sample: super::msg::SoilSample::from_rmw_message(msg.sample),
    }
  }
}


// Corresponds to soil_sampler_interfaces__msg__ForceProfileSample

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ForceProfileSample {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub run_id: std::string::String,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ForceProfileSample::default())
  }
}

impl rosidl_runtime_rs::Message for ForceProfileSample {
  type RmwMsg = super::msg::rmw::ForceProfileSample;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        run_id: msg.run_id.as_str().into(),
        depth: msg.depth,
        force: msg.force,
        rate: msg.rate,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
        run_id: msg.run_id.as_str().into(),
      depth: msg.depth,
      force: msg.force,
      rate: msg.rate,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      run_id: msg.run_id.to_string(),
      depth: msg.depth,
      force: msg.force,
      rate: msg.rate,
    }
  }
}


// Corresponds to soil_sampler_interfaces__msg__Sen0658Data

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::Sen0658Data::default())
  }
}

impl rosidl_runtime_rs::Message for Sen0658Data {
  type RmwMsg = super::msg::rmw::Sen0658Data;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        wind_speed_mean: msg.wind_speed_mean,
        wind_speed_stddev: msg.wind_speed_stddev,
        wind_direction_gear: msg.wind_direction_gear,
        wind_direction_mean: msg.wind_direction_mean,
        wind_direction_stddev: msg.wind_direction_stddev,
        humidity_mean: msg.humidity_mean,
        humidity_stddev: msg.humidity_stddev,
        temperature_mean: msg.temperature_mean,
        temperature_stddev: msg.temperature_stddev,
        noise_mean: msg.noise_mean,
        noise_stddev: msg.noise_stddev,
        pm2_5_mean: msg.pm2_5_mean,
        pm2_5_stddev: msg.pm2_5_stddev,
        pm10_mean: msg.pm10_mean,
        pm10_stddev: msg.pm10_stddev,
        pressure_mean: msg.pressure_mean,
        pressure_stddev: msg.pressure_stddev,
        illuminance: msg.illuminance,
        rainfall: msg.rainfall,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      wind_speed_mean: msg.wind_speed_mean,
      wind_speed_stddev: msg.wind_speed_stddev,
      wind_direction_gear: msg.wind_direction_gear,
      wind_direction_mean: msg.wind_direction_mean,
      wind_direction_stddev: msg.wind_direction_stddev,
      humidity_mean: msg.humidity_mean,
      humidity_stddev: msg.humidity_stddev,
      temperature_mean: msg.temperature_mean,
      temperature_stddev: msg.temperature_stddev,
      noise_mean: msg.noise_mean,
      noise_stddev: msg.noise_stddev,
      pm2_5_mean: msg.pm2_5_mean,
      pm2_5_stddev: msg.pm2_5_stddev,
      pm10_mean: msg.pm10_mean,
      pm10_stddev: msg.pm10_stddev,
      pressure_mean: msg.pressure_mean,
      pressure_stddev: msg.pressure_stddev,
      illuminance: msg.illuminance,
      rainfall: msg.rainfall,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      wind_speed_mean: msg.wind_speed_mean,
      wind_speed_stddev: msg.wind_speed_stddev,
      wind_direction_gear: msg.wind_direction_gear,
      wind_direction_mean: msg.wind_direction_mean,
      wind_direction_stddev: msg.wind_direction_stddev,
      humidity_mean: msg.humidity_mean,
      humidity_stddev: msg.humidity_stddev,
      temperature_mean: msg.temperature_mean,
      temperature_stddev: msg.temperature_stddev,
      noise_mean: msg.noise_mean,
      noise_stddev: msg.noise_stddev,
      pm2_5_mean: msg.pm2_5_mean,
      pm2_5_stddev: msg.pm2_5_stddev,
      pm10_mean: msg.pm10_mean,
      pm10_stddev: msg.pm10_stddev,
      pressure_mean: msg.pressure_mean,
      pressure_stddev: msg.pressure_stddev,
      illuminance: msg.illuminance,
      rainfall: msg.rainfall,
    }
  }
}


// Corresponds to soil_sampler_interfaces__msg__SkippedLocation

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SkippedLocation {

    // This member is not documented.
    #[allow(missing_docs)]
    pub timestamp: builtin_interfaces::msg::Time,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SkippedLocation::default())
  }
}

impl rosidl_runtime_rs::Message for SkippedLocation {
  type RmwMsg = super::msg::rmw::SkippedLocation;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        timestamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.timestamp)).into_owned(),
        x: msg.x,
        y: msg.y,
        heading: msg.heading,
        row: msg.row,
        reason: msg.reason,
        depth: msg.depth,
        peak_force: msg.peak_force,
        max_rate: msg.max_rate,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        timestamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.timestamp)).into_owned(),
      x: msg.x,
      y: msg.y,
      heading: msg.heading,
      row: msg.row,
      reason: msg.reason,
      depth: msg.depth,
      peak_force: msg.peak_force,
      max_rate: msg.max_rate,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      timestamp: builtin_interfaces::msg::Time::from_rmw_message(msg.timestamp),
      x: msg.x,
      y: msg.y,
      heading: msg.heading,
      row: msg.row,
      reason: msg.reason,
      depth: msg.depth,
      peak_force: msg.peak_force,
      max_rate: msg.max_rate,
    }
  }
}


// Corresponds to soil_sampler_interfaces__msg__SoilSample

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SoilSample {

    // This member is not documented.
    #[allow(missing_docs)]
    pub timestamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub depth: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub teros12: super::msg::Teros12Data,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sen0658: super::msg::Sen0658Data,

}



impl Default for SoilSample {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SoilSample::default())
  }
}

impl rosidl_runtime_rs::Message for SoilSample {
  type RmwMsg = super::msg::rmw::SoilSample;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        timestamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.timestamp)).into_owned(),
        depth: msg.depth,
        teros12: super::msg::Teros12Data::into_rmw_message(std::borrow::Cow::Owned(msg.teros12)).into_owned(),
        sen0658: super::msg::Sen0658Data::into_rmw_message(std::borrow::Cow::Owned(msg.sen0658)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        timestamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.timestamp)).into_owned(),
      depth: msg.depth,
        teros12: super::msg::Teros12Data::into_rmw_message(std::borrow::Cow::Borrowed(&msg.teros12)).into_owned(),
        sen0658: super::msg::Sen0658Data::into_rmw_message(std::borrow::Cow::Borrowed(&msg.sen0658)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      timestamp: builtin_interfaces::msg::Time::from_rmw_message(msg.timestamp),
      depth: msg.depth,
      teros12: super::msg::Teros12Data::from_rmw_message(msg.teros12),
      sen0658: super::msg::Sen0658Data::from_rmw_message(msg.sen0658),
    }
  }
}


// Corresponds to soil_sampler_interfaces__msg__Teros12Data

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::Teros12Data::default())
  }
}

impl rosidl_runtime_rs::Message for Teros12Data {
  type RmwMsg = super::msg::rmw::Teros12Data;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        volumetric_water_content_mean: msg.volumetric_water_content_mean,
        volumetric_water_content_stddev: msg.volumetric_water_content_stddev,
        temperature_mean: msg.temperature_mean,
        temperature_stddev: msg.temperature_stddev,
        electrical_conductivity_mean: msg.electrical_conductivity_mean,
        electrical_conductivity_stddev: msg.electrical_conductivity_stddev,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      volumetric_water_content_mean: msg.volumetric_water_content_mean,
      volumetric_water_content_stddev: msg.volumetric_water_content_stddev,
      temperature_mean: msg.temperature_mean,
      temperature_stddev: msg.temperature_stddev,
      electrical_conductivity_mean: msg.electrical_conductivity_mean,
      electrical_conductivity_stddev: msg.electrical_conductivity_stddev,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      volumetric_water_content_mean: msg.volumetric_water_content_mean,
      volumetric_water_content_stddev: msg.volumetric_water_content_stddev,
      temperature_mean: msg.temperature_mean,
      temperature_stddev: msg.temperature_stddev,
      electrical_conductivity_mean: msg.electrical_conductivity_mean,
      electrical_conductivity_stddev: msg.electrical_conductivity_stddev,
    }
  }
}


