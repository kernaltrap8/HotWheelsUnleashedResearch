#include "IgnitionFlipDetectorComponent.h"

UIgnitionFlipDetectorComponent::UIgnitionFlipDetectorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bDebug = false;
    this->UpsideDotThreshold = 0.70f;
    this->UpsideDownDotThreshold = -0.80f;
    this->NotBadLandingAngle = 30.00f;
    this->DisastrousLandingAngle = 50.00f;
    this->CheckFlipAfterLandingTime = 1.00f;
    this->PerfectLandingTime = 0.10f;
    this->bIsAirbone = false;
    this->bCheckinFlips = false;
    this->AccumulatedRotation = 0.00f;
}

void UIgnitionFlipDetectorComponent::OnRewindDeactivate() {
}

void UIgnitionFlipDetectorComponent::OnRewindActivate() {
}


