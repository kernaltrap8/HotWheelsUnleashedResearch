#include "IgnitionInitializationFsmStateBehaviour.h"

UIgnitionInitializationFsmStateBehaviour::UIgnitionInitializationFsmStateBehaviour() {
    this->bIgnoreMatchState = false;
}

bool UIgnitionInitializationFsmStateBehaviour::IsInitializationDataReady() const {
    return false;
}


