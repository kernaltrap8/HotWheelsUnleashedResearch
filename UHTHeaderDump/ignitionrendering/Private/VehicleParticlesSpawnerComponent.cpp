#include "VehicleParticlesSpawnerComponent.h"

UVehicleParticlesSpawnerComponent::UVehicleParticlesSpawnerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BackFireEnabled = false;
    this->ExhaustHeatEnabled = false;
    this->ExhaustSmokeEnabled = false;
    this->SlipEnabled = false;
    this->SlipFromFrontWheels = false;
    this->SlipFromRearWheels = true;
    this->TrailEnabled = false;
    this->TrailFromFrontWheels = false;
    this->TrailFromRearWheels = true;
    this->BurnoutEnabled = false;
    this->BurnoutFromFrontWheels = false;
    this->BurnoutFromRearWheels = true;
    this->WaterEnabled = false;
    this->WaterFromFrontWheels = false;
    this->WaterFromRearWheels = true;
    this->CollisionEnabled = false;
}


