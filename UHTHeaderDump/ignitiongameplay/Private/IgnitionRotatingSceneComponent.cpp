#include "IgnitionRotatingSceneComponent.h"

UIgnitionRotatingSceneComponent::UIgnitionRotatingSceneComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAsWorldAxis = false;
    this->TurnsPerSecond = 0.00f;
    this->bUseCurve = false;
    this->CWAngleDeg = 0.00f;
    this->CCWAngleDeg = 0.00f;
    this->CurveTimeScale = 1.00f;
    this->RenderTimeThreshold = 0.45f;
    this->ComponentToUpdate = NULL;
}

void UIgnitionRotatingSceneComponent::Setup() {
}


