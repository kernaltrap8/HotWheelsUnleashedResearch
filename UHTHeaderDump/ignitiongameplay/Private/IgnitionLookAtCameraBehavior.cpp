#include "IgnitionLookAtCameraBehavior.h"

UIgnitionLookAtCameraBehavior::UIgnitionLookAtCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FollowParentSpringArm = true;
    this->FollowFactor = 0.00f;
}


