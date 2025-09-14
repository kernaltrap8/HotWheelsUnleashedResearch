#include "IgnitionLoadStreamableLevelsFsmStateBehavior.h"

UIgnitionLoadStreamableLevelsFsmStateBehavior::UIgnitionLoadStreamableLevelsFsmStateBehavior() {
    this->IgnoreMatchChanges = true;
    this->ShouldSetHostFinishedLoading = true;
    this->Weight = 0;
}

void UIgnitionLoadStreamableLevelsFsmStateBehavior::OnLevelStreamed() {
}

void UIgnitionLoadStreamableLevelsFsmStateBehavior::OnLevelLoaded() {
}


