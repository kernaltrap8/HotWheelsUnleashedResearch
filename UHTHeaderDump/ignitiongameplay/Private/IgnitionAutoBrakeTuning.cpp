#include "IgnitionAutoBrakeTuning.h"

FIgnitionAutoBrakeTuning::FIgnitionAutoBrakeTuning() {
    this->SuggestedSpeedLookAheadTime = 0.00f;
    this->SuggestedSpeedScale = 0.00f;
    this->SuggestedSpeedLookAheadBlendFactor = 0.00f;
    this->ThrottleMinDeltaSpeed = 0.00f;
    this->ThrottleMaxDeltaSpeed = 0.00f;
    this->ThrottleRiseRate = 0.00f;
    this->ThrottleFallRate = 0.00f;
    this->BrakeMinDeltaSpeed = 0.00f;
    this->BrakeMaxDeltaSpeed = 0.00f;
    this->BrakeRiseRate = 0.00f;
    this->BrakeFallRate = 0.00f;
    this->ThrottleMultiplierWhenBraking = 0.00f;
    this->bOutOfTrackDisabled = false;
    this->OutOfTrackThreshold = 0.00f;
    this->MaxSpeed = 0.00f;
}

