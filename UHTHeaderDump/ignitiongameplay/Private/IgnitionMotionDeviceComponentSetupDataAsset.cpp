#include "IgnitionMotionDeviceComponentSetupDataAsset.h"

UIgnitionMotionDeviceComponentSetupDataAsset::UIgnitionMotionDeviceComponentSetupDataAsset() {
    this->InBrakeAxisName = TEXT("Brake");
    this->InThrottleAxisName = TEXT("Throttle");
    this->InClutchAxisName = TEXT("Clutch");
    this->InRearBrakeAxisName = TEXT("HandBrake");
    this->IsActiveOnSpectator = false;
    this->TimeEveryTick = 0.03f;
}


