#include "IgnitionScoreWidgetManagerComponent.h"

UIgnitionScoreWidgetManagerComponent::UIgnitionScoreWidgetManagerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ScoreManagerRef = NULL;
    this->MaxCompletedValidTime = 60.00f;
}

void UIgnitionScoreWidgetManagerComponent::OnCalculusStarted(UIgnitionScoreCalculator* InSender) {
}

void UIgnitionScoreWidgetManagerComponent::OnCalculusCompleted(UIgnitionScoreCalculator* InSender) {
}

void UIgnitionScoreWidgetManagerComponent::OnCalculusAborted(UIgnitionScoreCalculator* InSender) {
}


