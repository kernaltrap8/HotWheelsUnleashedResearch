#include "InRacePausePage.h"

UInRacePausePage::UInRacePausePage() {
    this->PlayerVisibleButtonID.AddDefaulted(1);
    this->bIsInSplitScreen = false;
    this->SpectatorExitPauseId = TEXT("PauseResume");
    this->LastButtonSelected = NULL;
    this->HUDGhostBestTimeWidget = NULL;
    this->HUDGhostDetailsWidget = NULL;
}


void UInRacePausePage::CheckWhichPlayerOwnsPad() {
}


