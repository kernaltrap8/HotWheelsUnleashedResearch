#include "IgnitionWheelRenderDataProvider.h"

UIgnitionWheelRenderDataProvider::UIgnitionWheelRenderDataProvider() {
    this->VehiclePawn = NULL;
    this->BikeComponent = NULL;
    this->WheelIndex = 0;
}

void UIgnitionWheelRenderDataProvider::OnPhysicalMaterialChangedForward(UPhysicalMaterial* NewMaterial, int32 NewWheelIndex) {
}


