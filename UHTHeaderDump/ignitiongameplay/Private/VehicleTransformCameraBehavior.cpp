#include "VehicleTransformCameraBehavior.h"

UVehicleTransformCameraBehavior::UVehicleTransformCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->UpVectorAccuracy = 0.10f;
    this->OffsetAccuracy = 0.10f;
    this->Factor = 0.00f;
}


