#include "IgnitionWheelControllerSettings.h"

FIgnitionWheelControllerSettings::FIgnitionWheelControllerSettings() {
    this->SteerLinearity = 0.00f;
    this->SteerDeadzone = 0.00f;
    this->SpeedSensitivity = 0.00f;
    this->ThrottleLinearity = 0.00f;
    this->ThrottleDeadzone = 0.00f;
    this->BrakeLinearity = 0.00f;
    this->BrakeDeadzone = 0.00f;
    this->FFBIntensity = 0.00f;
    this->VibrationIntensity = 0.00f;
    this->IsManualDegreeAngle = false;
    this->DegreeAngleSettings = 0;
}

