#include "IgnitionRidingErrorsComponent.h"

UIgnitionRidingErrorsComponent::UIgnitionRidingErrorsComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxFalls = 5;
    this->MinLeanPercentage = 0.80f;
    this->MinBrakeValue = -1.00f;
    this->MaxThrottleValue = -1.00f;
}

void UIgnitionRidingErrorsComponent::OnRiderFallen(UBikeInputHandler* InSender) {
}


