#include "InviteFriendOverlay.h"

UInviteFriendOverlay::UInviteFriendOverlay() {
    this->PleaseWait = NULL;
    this->PlayerScrollBox = NULL;
    this->OfflinePlayerScrollBox = NULL;
    this->NativeSubsystem = false;
    this->ShowOnlyOnlineFriends = false;
    this->FriendButtonType = NULL;
}


void UInviteFriendOverlay::OnInviteSent_Implementation(const FBPUniqueNetId& InvitedFriend, const FString& FriendName, bool bIsSuccessful) {
}


void UInviteFriendOverlay::HandleFriendSelected_Implementation(UIgnitionButtonUserWidget* Button) {
}


