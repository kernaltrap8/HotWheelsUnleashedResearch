#include "IgnitionSideViewCameraBehavior.h"

UIgnitionSideViewCameraBehavior::UIgnitionSideViewCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RotatorFilterSpeed = 0.00f;
    this->RotateSpringArm = true;
    this->CheckIfCameraInputsAreDisabled = true;
}


