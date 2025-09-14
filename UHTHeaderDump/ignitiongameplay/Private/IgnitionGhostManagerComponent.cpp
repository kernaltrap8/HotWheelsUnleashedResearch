#include "IgnitionGhostManagerComponent.h"

UIgnitionGhostManagerComponent::UIgnitionGhostManagerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ReplayManagerClass = NULL;
    this->ReplayManager = NULL;
    this->GhostComponentClass = NULL;
    this->EnableAlpha = true;
    this->AlphaMaxDist = 400.00f;
    this->AlphaMinDist = 200.00f;
    this->MinAlpha = 0.25f;
    this->MaxAlpha = 0.75f;
    this->ReplayOverriddenAlpha = -1.00f;
    this->MinTrackTimeMultiplier = 0.70f;
    this->MaxCompressedSize = 307200;
    this->GhostAlphaParamName = TEXT("Ghost_Alpha");
    this->GameMode = NULL;
}

void UIgnitionGhostManagerComponent::StopAllButHumans() {
}

void UIgnitionGhostManagerComponent::OnEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed) {
}

float UIgnitionGhostManagerComponent::GetGhostLapTime(int32 GhostIndex) {
    return 0.0f;
}


