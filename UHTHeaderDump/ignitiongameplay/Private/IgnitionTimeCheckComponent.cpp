#include "IgnitionTimeCheckComponent.h"

UIgnitionTimeCheckComponent::UIgnitionTimeCheckComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TimeToCheck = -1.00f;
    this->TimeIsUp = false;
    this->RemainingTime = -1.00f;
}


