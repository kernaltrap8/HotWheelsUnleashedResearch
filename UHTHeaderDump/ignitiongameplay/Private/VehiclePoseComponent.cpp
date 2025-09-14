#include "VehiclePoseComponent.h"

UVehiclePoseComponent::UVehiclePoseComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->WheelRotSpeed = 1.00f;
    this->ElapsedTime = 0.00f;
}


