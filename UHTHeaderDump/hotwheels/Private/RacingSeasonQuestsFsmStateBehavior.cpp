#include "RacingSeasonQuestsFsmStateBehavior.h"

URacingSeasonQuestsFsmStateBehavior::URacingSeasonQuestsFsmStateBehavior() {
    this->ShowOverlayOnEnter = true;
    this->ShowOverlayOnExit = false;
    this->HideOverlayOnEnter = false;
    this->HideOverlayOnExit = true;
    this->OverlayClass = NULL;
    this->LayerName = TEXT("RacingSeasonQuestsOverlay");
    this->RacingSeasonQuestsOverlay = NULL;
}

void URacingSeasonQuestsFsmStateBehavior::RefreshQuestsOverlay() {
}

void URacingSeasonQuestsFsmStateBehavior::PlayGoEnded() {
}

void URacingSeasonQuestsFsmStateBehavior::OnConnectionStatusChanged(const FString& InServiceName, EBPConnectionStatus InLastStatus, EBPConnectionStatus InNewStatus) {
}


