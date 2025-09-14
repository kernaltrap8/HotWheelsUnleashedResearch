#include "AutoCollidableObjectResetComponent.h"

UAutoCollidableObjectResetComponent::UAutoCollidableObjectResetComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MovedSquaredThreshold = 625.00f;
    this->SquaredDistanceFromOriginToReset = 250000.00f;
    this->SquaredDistanceFromPositionToReset = 250000.00f;
    this->TimeBeforeReset = 5.00f;
    this->WakeTimeBeforeSleep = 0.10f;
    this->MaterialAlphaPropertyName = TEXT("Ghost_Alpha");
}

void UAutoCollidableObjectResetComponent::OnDeactivateCollidableObject(const FCollidableObjectData& CollidableObject, int32 CollidableObjectIdx) {
}

void UAutoCollidableObjectResetComponent::OnActivateCollidableObject(const FCollidableObjectData& CollidableObject, int32 CollidableObjectIdx) {
}


