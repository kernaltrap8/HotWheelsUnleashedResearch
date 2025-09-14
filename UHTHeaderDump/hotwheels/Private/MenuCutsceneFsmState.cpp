#include "MenuCutsceneFsmState.h"

UMenuCutsceneFsmState::UMenuCutsceneFsmState() {
    this->PageClass = NULL;
    this->SkipCutsceneButtonId = TEXT("SkipCutscene");
    this->Page = NULL;
    this->UIPlayerController = NULL;
    this->PlayCutsceneBehaviour = NULL;
}

void UMenuCutsceneFsmState::OnSkipEnableStateChanged(bool bSkipEnabled) {
}


