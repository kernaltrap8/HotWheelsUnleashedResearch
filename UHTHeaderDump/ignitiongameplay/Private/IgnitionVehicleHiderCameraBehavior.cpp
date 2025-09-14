#include "IgnitionVehicleHiderCameraBehavior.h"

UIgnitionVehicleHiderCameraBehavior::UIgnitionVehicleHiderCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DistanceFromCameraCenterThreshold = 100.00f;
    this->DistanceFromFramedVehicleThreshold = 200.00f;
    this->DisableInSplitScreen = false;
    this->bDbgDrawRadialAndVehicleDistance = false;
}


