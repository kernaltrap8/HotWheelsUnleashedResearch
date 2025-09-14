#include "VehicleDirtEmitterComponent.h"

UVehicleDirtEmitterComponent::UVehicleDirtEmitterComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InnerRadius = 1.00f;
    this->OuterRadius = 3.00f;
    this->EmitterConeAngle = 30.00f;
    this->DirtChannels[0] = TEXT("dust");
    this->DirtChannels[1] = TEXT("dust");
    this->DirtChannels[2] = TEXT("dust");
    this->DirtChannels[3] = TEXT("dust");
}


