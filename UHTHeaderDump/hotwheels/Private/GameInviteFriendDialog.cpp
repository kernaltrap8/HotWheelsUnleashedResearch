#include "GameInviteFriendDialog.h"

UGameInviteFriendDialog::UGameInviteFriendDialog() {
    this->CloseParameter = TEXT("Back");
}

void UGameInviteFriendDialog::ShowNextInvite() {
}



void UGameInviteFriendDialog::OnAction(const APlayerController* Sender, const FString& Action, const FString& Parameter) {
}

UPanelWidget* UGameInviteFriendDialog::GetOnlineList() {
    return NULL;
}

UPanelWidget* UGameInviteFriendDialog::GetOfflineList() {
    return NULL;
}


