#include "IgnitionFsmComponent.h"

UIgnitionFsmComponent::UIgnitionFsmComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->fsm = NULL;
    this->FsmClass = NULL;
    this->isTickEnabledWhenPaused = false;
}

void UIgnitionFsmComponent::SetCanHandleMatchState(bool bHandle, bool bForceCurrentMatchState) {
}

void UIgnitionFsmComponent::HandleMatchState(FName MatchState) {
}


