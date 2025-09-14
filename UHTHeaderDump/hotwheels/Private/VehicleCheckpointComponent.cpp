#include "VehicleCheckpointComponent.h"

UVehicleCheckpointComponent::UVehicleCheckpointComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Manager = NULL;
    this->CheckpointSoundComponent = NULL;
}


