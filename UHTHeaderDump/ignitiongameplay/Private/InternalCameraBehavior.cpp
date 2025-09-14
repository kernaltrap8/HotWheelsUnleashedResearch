#include "InternalCameraBehavior.h"

UInternalCameraBehavior::UInternalCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RollFactor = 1.00f;
    this->PitchFactor = 1.00f;
    this->AdditiveRotation = true;
    this->bManageVisibility = false;
    this->RiderBlendFactor = 0.00f;
}

void UInternalCameraBehavior::ManageVisibility(bool NewVisibility) {
}


