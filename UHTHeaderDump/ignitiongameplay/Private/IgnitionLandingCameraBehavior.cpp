#include "IgnitionLandingCameraBehavior.h"

UIgnitionLandingCameraBehavior::UIgnitionLandingCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FOVOffset = 0.00f;
    this->bSumPreviousSpeed = true;
    this->bDebugPrintLandingSpeed = false;
    this->AccumulatorFrames = 10;
}


