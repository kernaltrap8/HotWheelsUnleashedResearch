#include "IgnitionInputSystem.h"

UIgnitionInputSystem::UIgnitionInputSystem() {
    this->SecondsSinceLastInput = 0.00f;
    this->SystemDialog = NULL;
    this->StateEnumInfo = NULL;
    this->bUseSystemDialogForSplitscreenPairing = true;
    this->bEnableSingleStickSplitscreen = false;
    this->ProfileNameParam = TEXT("PROFILE-NAME_PARAM");
    this->InvitationPendingID = TEXT("DIALOG_ASSIGN-CONTROLLER-TO-ACCEPT-INVITATION_PARAM");
    this->NoProfileTextID = TEXT("DIALOG_NO-PROFILE-SIGNED-IN");
    this->UnpairedID = TEXT("DIALOG_LOST-CONTROLLER-CONNECTION_PARAM");
    this->SplitscreenControllerLostID = TEXT("DIALOG_SPLIT-SCREEN_PLAYER-DISCONNECTED_PARAM");
    this->SplitScreenSelectSecondaryID = TEXT("DIALOG_MENU_PLAYER-2-CONFIRM");
    this->EnableMouseOnKeyboardEvent = false;
}

void UIgnitionInputSystem::SetKeyboardForFirstPlayer() {
}

void UIgnitionInputSystem::SelectControllerForSecondPlayer() {
}

void UIgnitionInputSystem::SelectControllerForInvitedUser(const FBPUniqueNetId& invitedUserId) {
}

void UIgnitionInputSystem::SelectControllerForFirstPlayer() {
}

void UIgnitionInputSystem::ResetControllers() {
}

void UIgnitionInputSystem::ResetController(int32 PlayerIndex) {
}

void UIgnitionInputSystem::OnInviteAccepted(FBPUniqueNetId InvitedUser) {
}

bool UIgnitionInputSystem::IsLocalPlayerAssigned(int32 localPlayerIndex) const {
    return false;
}

void UIgnitionInputSystem::HandleQuitRequest() {
}

int32 UIgnitionInputSystem::GetNumAssignedPlayer() const {
    return 0;
}

UIgnitionInputSystem* UIgnitionInputSystem::GetInstance(UObject* WorldContextObject) {
    return NULL;
}

void UIgnitionInputSystem::ChangeUserForFirstPlayer() {
}

void UIgnitionInputSystem::AbortQuitRequest() {
}


