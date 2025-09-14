#include "CareerInitFSMState.h"

UCareerInitFSMState::UCareerInitFSMState() {
    this->EndCareerDialogClass = NULL;
    this->EndCareerDialogId = TEXT("HWCR_TUTORIAL_09");
    this->EndDLCCareerDialog = NULL;
    this->CareerSceneController = NULL;
}

void UCareerInitFSMState::OnPadAnimCompletedEvent(const TArray<UCareerPad*>& InAnimatedPads) {
}


