#include "IgnitionDriverNameWidgetComponent.h"

UIgnitionDriverNameWidgetComponent::UIgnitionDriverNameWidgetComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->NoMoreVisibleDistance = 35.00f;
    this->CompletelyVisibleDistance = 20.00f;
    this->NoMoreVisibleNearDistance = -5.00f;
    this->CompletelyVisibleNearDistance = -4.00f;
    this->PlayerIndex = 0;
    this->ShouldFaceTheCamera = false;
}

void UIgnitionDriverNameWidgetComponent::InitializeDriverNameWidget() {
}


