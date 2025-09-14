#include "IgnitionAudioPathComponent.h"

UIgnitionAudioPathComponent::UIgnitionAudioPathComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bDbgDrawCapsule = false;
    this->DbgCapsuleRadiusInMeter = 75.00f;
}

void UIgnitionAudioPathComponent::AlignPathStartToCurrentLocation() {
}


