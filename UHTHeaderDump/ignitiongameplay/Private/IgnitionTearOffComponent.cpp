#include "IgnitionTearOffComponent.h"

UIgnitionTearOffComponent::UIgnitionTearOffComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TearOffDuration = 1.67f;
    this->TearOffTime = 0.00f;
}


