#include "RiderFootworkComponent.h"

FRiderFootworkComponent::FRiderFootworkComponent() {
    this->KickRearSlipThreshold = 0.00f;
    this->KickLeanThreshold = 0.00f;
    this->KickThrottleThreshold = 0.00f;
    this->KickForceIntensity = 0.00f;
    this->KickDirectionFactor = 0.00f;
    this->KickDuration = 0.00f;
    this->PivotSpeedThreshold = 0.00f;
    this->PivotThrottleThreshold = 0.00f;
    this->PivotLateralWeightThreshold = 0.00f;
    this->PivotLateralDistance = 0.00f;
    this->PivotInterveningFactorEngageSpeed = 0.00f;
    this->KickIntensity = 0.00f;
    this->KickElapsedTime = 0.00f;
    this->KickSide = 0.00f;
    this->PivotInterveningFactor = 0.00f;
    this->PivotSide = 0.00f;
}

