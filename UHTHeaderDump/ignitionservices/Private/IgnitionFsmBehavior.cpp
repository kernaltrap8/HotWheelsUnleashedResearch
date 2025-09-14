#include "IgnitionFsmBehavior.h"

UIgnitionFsmBehavior::UIgnitionFsmBehavior() {
}

bool UIgnitionFsmBehavior::OnTransition_Implementation(UIgnitionFsmState* SourceState, UIgnitionFsmState* DestinationState, const FIgnitionFsmTrigger& Trigger) {
    return false;
}

bool UIgnitionFsmBehavior::InBetweenTransition_Implementation(FName SourceStateName, FName DestinationStateName, const FIgnitionFsmTrigger& Trigger) {
    return false;
}


