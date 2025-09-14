#include "IgnitionMotionDeviceFxElectronicBrakeElement.h"

UIgnitionMotionDeviceFxElectronicBrakeElement::UIgnitionMotionDeviceFxElectronicBrakeElement() {
    this->bEnableFx = false;
    this->bEnableGlobalIntensity = false;
    this->IntensityThreshold = 0.20f;
    this->ABSMaxFrequency = 25.00f;
    this->ABSMaxAmplitude = 5.00f;
}


