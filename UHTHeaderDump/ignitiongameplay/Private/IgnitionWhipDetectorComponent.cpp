#include "IgnitionWhipDetectorComponent.h"

UIgnitionWhipDetectorComponent::UIgnitionWhipDetectorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MinWhipTime = 1.00f;
    this->MinWhipAngle = 5.00f;
    this->CheckWhipAfterLandingTime = 3.00f;
    this->PerfectLandingTime = 0.10f;
    this->NotBadLandingAngle = 30.00f;
    this->DisastrousLandingAngle = 50.00f;
    this->OwnerMXBikeAirControl = NULL;
}

void UIgnitionWhipDetectorComponent::OnRewindDeactivate() {
}

void UIgnitionWhipDetectorComponent::OnRewindActivate() {
}

bool UIgnitionWhipDetectorComponent::IsCheckingLanding() {
    return false;
}

int32 UIgnitionWhipDetectorComponent::GetMaxWhipStreak() {
    return 0;
}

FWhipInfo UIgnitionWhipDetectorComponent::GetLastWhipInfo() {
    return FWhipInfo{};
}

int32 UIgnitionWhipDetectorComponent::GetCurrentWhipStreak() {
    return 0;
}

FWhipInfo UIgnitionWhipDetectorComponent::GetCurrentWhipInfo() {
    return FWhipInfo{};
}


