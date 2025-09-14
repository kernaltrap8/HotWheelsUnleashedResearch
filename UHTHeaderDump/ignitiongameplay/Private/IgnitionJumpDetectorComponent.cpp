#include "IgnitionJumpDetectorComponent.h"

UIgnitionJumpDetectorComponent::UIgnitionJumpDetectorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MinJumpTime = 1.00f;
    this->CheckJumpAfterLandingTime = 3.00f;
    this->PerfectLandingTime = 0.10f;
    this->NotBadLandingAngle = 30.00f;
    this->DisastrousLandingAngle = 50.00f;
}

void UIgnitionJumpDetectorComponent::OnRewindDeactivate() {
}

void UIgnitionJumpDetectorComponent::OnRewindActivate() {
}

bool UIgnitionJumpDetectorComponent::IsCheckingLanding() {
    return false;
}

int32 UIgnitionJumpDetectorComponent::GetMaxJumpStreak() {
    return 0;
}

FJumpInfo UIgnitionJumpDetectorComponent::GetLastJumpInfo() {
    return FJumpInfo{};
}

int32 UIgnitionJumpDetectorComponent::GetCurrentJumpStreak() {
    return 0;
}

FJumpInfo UIgnitionJumpDetectorComponent::GetCurrentJumpInfo() {
    return FJumpInfo{};
}


