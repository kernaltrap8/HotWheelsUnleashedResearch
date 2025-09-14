#include "IgnitionBlueprintTrigger.h"

UIgnitionBlueprintTrigger::UIgnitionBlueprintTrigger(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->EnableCollision = true;
    this->Manager = NULL;
}

void UIgnitionBlueprintTrigger::OnBecomeTriggered() {
}

void UIgnitionBlueprintTrigger::OnBecomeResetted() {
}





