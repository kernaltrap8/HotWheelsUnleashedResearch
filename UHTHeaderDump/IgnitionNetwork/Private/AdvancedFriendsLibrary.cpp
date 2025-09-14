#include "AdvancedFriendsLibrary.h"

UAdvancedFriendsLibrary::UAdvancedFriendsLibrary() {
}

void UAdvancedFriendsLibrary::SendSessionInviteToFriends(UObject* WorldContextObject, APlayerController* PlayerController, const TArray<FBPUniqueNetId>& Friends, TEnumAsByte<EBlueprintResultSwitch::Type>& Result) {
}

void UAdvancedFriendsLibrary::SendSessionInviteToFriend(UObject* WorldContextObject, APlayerController* PlayerController, const FBPUniqueNetId& FriendUniqueNetId, TEnumAsByte<EBlueprintResultSwitch::Type>& Result) {
}

bool UAdvancedFriendsLibrary::RequestSteamFriendInfo(const FBPUniqueNetId UniqueNetId) {
    return false;
}

void UAdvancedFriendsLibrary::IsAFriend(UObject* WorldContextObject, APlayerController* PlayerController, const FBPUniqueNetId UniqueNetId, bool& IsFriend) {
}

void UAdvancedFriendsLibrary::GetStoredRecentPlayersList(UObject* WorldContextObject, FBPUniqueNetId UniqueNetId, TArray<FBPOnlineRecentPlayer>& PlayersList) {
}

void UAdvancedFriendsLibrary::GetStoredFriendsList(UObject* WorldContextObject, APlayerController* PlayerController, TArray<FBPFriendInfo>& FriendsList) {
}

UTexture2D* UAdvancedFriendsLibrary::GetSteamFriendAvatar(const FBPUniqueNetId UniqueNetId, TEnumAsByte<SteamAvatarSize> AvatarSize) {
    return NULL;
}

int32 UAdvancedFriendsLibrary::GetFriendSteamLevel(const FBPUniqueNetId UniqueNetId) {
    return 0;
}

void UAdvancedFriendsLibrary::GetFriend(UObject* WorldContextObject, APlayerController* PlayerController, const FBPUniqueNetId FriendUniqueNetId, FBPFriendInfo& Friend) {
}


