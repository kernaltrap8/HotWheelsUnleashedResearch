#include "IgnitionTimeToReachDebugComponent.h"

UIgnitionTimeToReachDebugComponent::UIgnitionTimeToReachDebugComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SpeedFactor = -1.00f;
    this->MaxDistance = 1000.00f;
}


