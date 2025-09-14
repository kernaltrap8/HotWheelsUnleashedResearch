#include "IgnitionDriftDetectorComponent.h"

UIgnitionDriftDetectorComponent::UIgnitionDriftDetectorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bEnableOnPlayersOnly = true;
    this->MinVehicleSpeedKMH = 0.00f;
    this->MinDriftTime = 0.50f;
    this->MinDriftAngle = 10.00f;
    this->MaxDriftAngle = 90.00f;
    this->MaxDistanceFromGround = 20.00f;
    this->OwnerVehicle = NULL;
    this->OwnerBikeInputHandler = NULL;
}

void UIgnitionDriftDetectorComponent::OnRewindDeactivate() {
}

void UIgnitionDriftDetectorComponent::OnRewindActivate() {
}

bool UIgnitionDriftDetectorComponent::IsDriftValid() {
    return false;
}

bool UIgnitionDriftDetectorComponent::IsDrifting() {
    return false;
}

FDriftInfo UIgnitionDriftDetectorComponent::GetLastDriftInfo() {
    return FDriftInfo{};
}

FDriftInfo UIgnitionDriftDetectorComponent::GetCurrentDriftInfo() {
    return FDriftInfo{};
}


