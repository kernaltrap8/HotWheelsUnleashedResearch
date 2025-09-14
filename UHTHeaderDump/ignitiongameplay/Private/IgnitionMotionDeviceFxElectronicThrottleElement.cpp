#include "IgnitionMotionDeviceFxElectronicThrottleElement.h"

UIgnitionMotionDeviceFxElectronicThrottleElement::UIgnitionMotionDeviceFxElectronicThrottleElement() {
    this->bEnableFx = false;
    this->bEnableGlobalIntensity = false;
    this->AntiWheelieIntensityThreshold = 0.20f;
    this->AntiWheelieMaxFrequency = 25.00f;
    this->AntiWheelieMaxAmplitude = 5.00f;
    this->TCSIntensityThreshold = 0.20f;
    this->TCSMaxFrequency = 25.00f;
    this->TCSMaxAmplitude = 5.00f;
}


