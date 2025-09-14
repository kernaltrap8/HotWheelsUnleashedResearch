#include "CareerMapFSMState.h"

UCareerMapFSMState::UCareerMapFSMState() {
    this->Page = NULL;
    this->RewardsDialog = NULL;
    this->StartDLCDialogClass = NULL;
    this->StartDLCCareerDialog = NULL;
    this->PageClass = NULL;
    this->RewardsDialogClass = NULL;
    this->TutorialDialogClass = NULL;
    this->ToAreaCustomizationLabel = TEXT("CustomizeRoom");
    this->BackTransition = TEXT("Back");
    this->CurrentFocusedNode = NULL;
    this->TutorialReturnNode = NULL;
    this->CareerSceneController = NULL;
    this->TutorialManager = NULL;
}

void UCareerMapFSMState::UnlockPad(const UItemModel* InSelectedSlot) {
}

void UCareerMapFSMState::PadFocusChanged(FName InItemModel) {
}

void UCareerMapFSMState::OnSnapBackRelevant(bool SnapBackRelevant) {
}

void UCareerMapFSMState::OnFreeRoamingActive(bool IsFreeRoamActive) {
}

void UCareerMapFSMState::OnCameraOperationStarted() {
}

void UCareerMapFSMState::OnCameraOperationEnded() {
}

void UCareerMapFSMState::OnAnimationStarted(FName AnimId, UCareerPadItemModel* Origin) {
}

void UCareerMapFSMState::OnAnimationEndedAfterUnlock(const TArray<UCareerPad*>& inArray) {
}

void UCareerMapFSMState::OnAnimationEnded(FName AnimId, UCareerPadItemModel* Origin) {
}

void UCareerMapFSMState::OnAllDialogsClosed() {
}

void UCareerMapFSMState::HandleRewardsDialog(EIgnitionDialogResponse Response) {
}

void UCareerMapFSMState::HandleNavbarInteraction(const FName& InButtonId) {
}


