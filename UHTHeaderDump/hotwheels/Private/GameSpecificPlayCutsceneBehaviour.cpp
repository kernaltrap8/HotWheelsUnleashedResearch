#include "GameSpecificPlayCutsceneBehaviour.h"

UGameSpecificPlayCutsceneBehaviour::UGameSpecificPlayCutsceneBehaviour() {
    this->bSkippable = true;
    this->bEnableSkipWithDelay = true;
    this->bSkipEnabled = false;
}

void UGameSpecificPlayCutsceneBehaviour::SetSkipEnabled(bool bInSkipEnabled) {
}

bool UGameSpecificPlayCutsceneBehaviour::GetSkipEnabled() const {
    return false;
}


