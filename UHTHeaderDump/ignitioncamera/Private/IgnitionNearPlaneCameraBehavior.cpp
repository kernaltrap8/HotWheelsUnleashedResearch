#include "IgnitionNearPlaneCameraBehavior.h"

UIgnitionNearPlaneCameraBehavior::UIgnitionNearPlaneCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->OverrideNearPlane = 1.00f;
    this->OverrideMLodDistance = false;
}


