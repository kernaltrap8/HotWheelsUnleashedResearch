#include "IgnitionInertialCameraBehavior.h"

UIgnitionInertialCameraBehavior::UIgnitionInertialCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InertialK = 100.00f;
    this->InertialDamp = 50.00f;
    this->bReset = true;
    this->bUsePhysicsTime = false;
}


