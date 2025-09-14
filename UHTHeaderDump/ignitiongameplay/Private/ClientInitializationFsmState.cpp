#include "ClientInitializationFsmState.h"

UClientInitializationFsmState::UClientInitializationFsmState() {
    this->StateBehaviors.AddDefaulted(1);
    this->bCheckPhaseOnInitializationComplete = true;
}

void UClientInitializationFsmState::OnInitializationCompleted() {
}


