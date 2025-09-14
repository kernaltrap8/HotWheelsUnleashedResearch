#include "IgnitionAudioPlayerInteriorParameterComponent.h"

UIgnitionAudioPlayerInteriorParameterComponent::UIgnitionAudioPlayerInteriorParameterComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SelectionFunction = Max;
    this->CurrentInteriorFactor = 0.00f;
}


