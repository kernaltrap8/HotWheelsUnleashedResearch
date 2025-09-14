#include "IgnitionVehiclePropertyCameraBehavior.h"

UIgnitionVehiclePropertyCameraBehavior::UIgnitionVehiclePropertyCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bApplyLocationOffsetInCameraSpace = false;
    this->FOVOffset = 0.00f;
}


