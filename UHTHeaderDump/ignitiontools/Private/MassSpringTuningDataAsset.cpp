#include "MassSpringTuningDataAsset.h"

UMassSpringTuningDataAsset::UMassSpringTuningDataAsset() {
    this->GravityScale = 1.00f;
    this->Elasticity = 10000.00f;
    this->Damping = 1.00f;
    this->PreHeatDuration = 1.00f;
    this->NumSpringsX = 16;
    this->NumSpringsZ = 2;
    this->NetHeight = 100.00f;
    this->CableDiameter = 2.00f;
    this->CableSides = 3;
    this->TextureScaleU = 1.00f;
    this->TextureScaleV = 1.00f;
    this->MaxSimulationDistance = 5000.00f;
    this->Shape = EMassSpringMode::Cable;
    this->BreakThreshold = 3.00f;
    this->BrokenNetPercentage = 0.00f;
    this->BrokenSpringPercentage = 0.00f;
    this->IntegrationTime = 0.00f;
}


