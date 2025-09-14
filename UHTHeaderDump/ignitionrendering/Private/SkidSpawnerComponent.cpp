#include "SkidSpawnerComponent.h"

USkidSpawnerComponent::USkidSpawnerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->EnableFrontWheels = true;
    this->EnableRearWheels = true;
    this->SkidSpawnDistThreshold = 50.00f;
    this->SkidSpawnForwardShift = 15.00f;
    this->SkidWidthMultiplier = 1.00f;
    this->SkidBaseMaterial = NULL;
}


