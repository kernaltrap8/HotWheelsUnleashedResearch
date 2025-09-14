#include "IgnitionLoadingPercentageComponent.h"

UIgnitionLoadingPercentageComponent::UIgnitionLoadingPercentageComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxElapsedTimeToUpdatePercentage = 5.00f;
}

float UIgnitionLoadingPercentageComponent::GetLoadingPercentage() const {
    return 0.0f;
}


