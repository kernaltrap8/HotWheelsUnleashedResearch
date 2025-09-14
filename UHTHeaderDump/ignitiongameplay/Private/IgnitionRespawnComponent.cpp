#include "IgnitionRespawnComponent.h"

UIgnitionRespawnComponent::UIgnitionRespawnComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUpsideDownRespawnEnabled = true;
    this->MaxUpsideDownTime = 2.00f;
}

void UIgnitionRespawnComponent::Reset() {
}

float UIgnitionRespawnComponent::GetTimeToRespawn() {
    return 0.0f;
}

void UIgnitionRespawnComponent::ForceRespawnAtLocation(FVector Location, FRotator Rotation) {
}

void UIgnitionRespawnComponent::DisableForcedRespawnLocation() {
}

void UIgnitionRespawnComponent::DelayedRespawn(float Delay, bool Override, FVector Location, FRotator Rotation) {
}

void UIgnitionRespawnComponent::CancelDelayedRespawn() {
}


