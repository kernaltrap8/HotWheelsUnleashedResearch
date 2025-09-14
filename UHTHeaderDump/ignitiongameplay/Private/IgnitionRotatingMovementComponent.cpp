#include "IgnitionRotatingMovementComponent.h"

UIgnitionRotatingMovementComponent::UIgnitionRotatingMovementComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseCurve = false;
    this->CurveTimeScale = 1.00f;
    this->RenderTimeThreshold = 0.45f;
}

void UIgnitionRotatingMovementComponent::Setup() {
}


