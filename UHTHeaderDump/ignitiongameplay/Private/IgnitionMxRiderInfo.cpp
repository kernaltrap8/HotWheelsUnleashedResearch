#include "IgnitionMxRiderInfo.h"

FIgnitionMxRiderInfo::FIgnitionMxRiderInfo() {
    this->Trick = EMxTrickEnum::VE_None;
    this->TrickDirection = 0.00f;
    this->TrickRotation = 0.00f;
    this->ScrubIntensity = 0.00f;
    this->ScrubRollCorrection = 0.00f;
    this->TearOff = 0.00f;
    this->KickSignedElapsedTime = 0.00f;
    this->PivotFootDown = 0.00f;
}

