#include "ServerInitializationFsmState.h"

UServerInitializationFsmState::UServerInitializationFsmState() {
    this->StateBehaviors.AddDefaulted(1);
    this->TransitionOnInitCompleted = TEXT("Proceed");
}

void UServerInitializationFsmState::OnInitializationCompleted() {
}


