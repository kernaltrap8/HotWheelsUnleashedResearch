#include "IgnitionWheelieDetectorComponent.h"

UIgnitionWheelieDetectorComponent::UIgnitionWheelieDetectorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bEnableOnPlayersOnly = true;
    this->MinVehicleSpeedKMH = 0.00f;
    this->MinWheelieTime = 0.50f;
    this->MinWheelieAngle = 10.00f;
    this->MaxWheelieAngle = 90.00f;
    this->OwnerVehicle = NULL;
    this->OwnerBikeInputHandler = NULL;
}

void UIgnitionWheelieDetectorComponent::OnRewindDeactivate() {
}

void UIgnitionWheelieDetectorComponent::OnRewindActivate() {
}

FWheelieInfo UIgnitionWheelieDetectorComponent::GetLastWheelieInfo() {
    return FWheelieInfo{};
}

FWheelieInfo UIgnitionWheelieDetectorComponent::GetCurrentWheelieInfo() {
    return FWheelieInfo{};
}


