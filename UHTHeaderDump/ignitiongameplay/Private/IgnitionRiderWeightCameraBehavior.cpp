#include "IgnitionRiderWeightCameraBehavior.h"

UIgnitionRiderWeightCameraBehavior::UIgnitionRiderWeightCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseLateralWeight = false;
    this->MinimumVehicleSpeed = 20.00f;
}


