#include "IgnitionSnapToTerrainComponent.h"

UIgnitionSnapToTerrainComponent::UIgnitionSnapToTerrainComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bSnap = true;
    this->bSmooth = true;
    this->SmoothSpeed = 5.00f;
}


