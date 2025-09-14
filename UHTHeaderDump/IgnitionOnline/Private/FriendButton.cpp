#include "FriendButton.h"

UFriendButton::UFriendButton() {
    this->PlayerName = NULL;
    this->PlatformIcon = NULL;
    this->FriendAvatar = NULL;
}

void UFriendButton::InitializePlatformIcon_Implementation(const FName& InPlatform) {
}

FString UFriendButton::GetFriendName() const {
    return TEXT("");
}

FBPUniqueNetId UFriendButton::GetFriendId() const {
    return FBPUniqueNetId{};
}


