#include "IgnitionLightSwitcherComponent.h"

UIgnitionLightSwitcherComponent::UIgnitionLightSwitcherComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->IntensityMultiplier = 1.00f;
}

void UIgnitionLightSwitcherComponent::TurnOnLights() {
}

void UIgnitionLightSwitcherComponent::TurnOffLights() {
}

void UIgnitionLightSwitcherComponent::SetIntensityMultiplier(float InIntensityMultiplier) {
}


