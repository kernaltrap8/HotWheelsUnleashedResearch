#include "IgnitionAudioPlayerInteriorComponent.h"

UIgnitionAudioPlayerInteriorComponent::UIgnitionAudioPlayerInteriorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TargetActor = NULL;
    this->SphereMarginPercentage = 0.00f;
    this->DbgDrawThickness = 1.00f;
    this->bRegisteredOnManager = false;
    this->CurrentFactor = 0.00f;
    this->ShapeComponent = NULL;
}


