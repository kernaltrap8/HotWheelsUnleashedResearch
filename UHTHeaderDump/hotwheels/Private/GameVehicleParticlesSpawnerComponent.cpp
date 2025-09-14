#include "GameVehicleParticlesSpawnerComponent.h"

UGameVehicleParticlesSpawnerComponent::UGameVehicleParticlesSpawnerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BoostEnabled = false;
    this->BoostAlwaysOn = false;
    this->StartingGridFlameEnabled = false;
}


