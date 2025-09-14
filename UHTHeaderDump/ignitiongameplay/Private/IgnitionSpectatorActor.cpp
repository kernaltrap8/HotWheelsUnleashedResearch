#include "IgnitionSpectatorActor.h"

AIgnitionSpectatorActor::AIgnitionSpectatorActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LoadingScreen = NULL;
    this->SpectatorPreviousCamera = TEXT("SpectatorPreviousCamera");
    this->SpectatorLeaveRace = TEXT("SpectatorLeaveRace");
    this->SpectatorHideHUD = TEXT("ReplayHideUI");
    this->LeaveDialogClass = NULL;
}


