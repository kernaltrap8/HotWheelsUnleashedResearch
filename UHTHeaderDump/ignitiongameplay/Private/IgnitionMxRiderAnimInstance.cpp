#include "IgnitionMxRiderAnimInstance.h"

UIgnitionMxRiderAnimInstance::UIgnitionMxRiderAnimInstance() {
    this->Trick = EMxTrickEnum::VE_None;
    this->TrickDirection = 0.00f;
    this->TrickAngle = 0.00f;
    this->TrickAngleNormalized = 0.00f;
    this->ScrubIntensity = 0.00f;
    this->ScrubRollCorrection = 0.00f;
    this->IsDoingTrick = 0.00f;
    this->BikeImbalanceType = 0;
    this->BikeNextJumpDistance = 0.00f;
    this->BikeNextJumpHeight = 0.00f;
    this->BikeIsInWhoopRange = 0.00f;
    this->TearOff = 0.00f;
    this->RiderKickElapsedTime = 0.00f;
    this->RiderPivotFootDown = 0.00f;
}


