#include "IgnitionScrubDetectorComponent.h"

UIgnitionScrubDetectorComponent::UIgnitionScrubDetectorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MinScrubTime = 1.00f;
    this->CheckScrubAfterLandingTime = 3.00f;
    this->PerfectLandingTime = 0.10f;
    this->NotBadLandingAngle = 30.00f;
    this->DisastrousLandingAngle = 50.00f;
    this->MinDistanceFromGround = 0.00f;
    this->OwnerMXBikeAirControl = NULL;
}

void UIgnitionScrubDetectorComponent::OnRewindDeactivate() {
}

void UIgnitionScrubDetectorComponent::OnRewindActivate() {
}

bool UIgnitionScrubDetectorComponent::IsCheckingLanding() {
    return false;
}

int32 UIgnitionScrubDetectorComponent::GetMaxScrubStreak() {
    return 0;
}

FScrubInfo UIgnitionScrubDetectorComponent::GetLastScrubInfo() {
    return FScrubInfo{};
}

int32 UIgnitionScrubDetectorComponent::GetCurrentScrubStreak() {
    return 0;
}

FScrubInfo UIgnitionScrubDetectorComponent::GetCurrentScrubInfo() {
    return FScrubInfo{};
}


