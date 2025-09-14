#include "MultiplayerUtilitiesFunctionLibrary.h"

UMultiplayerUtilitiesFunctionLibrary::UMultiplayerUtilitiesFunctionLibrary() {
}

void UMultiplayerUtilitiesFunctionLibrary::SetPlayerReady(APlayerState* PlayerState, bool bIsReady) {
}

void UMultiplayerUtilitiesFunctionLibrary::SetIsLoggedIn(APlayerState* Player, bool IsLoggedIn) {
}

void UMultiplayerUtilitiesFunctionLibrary::SetIsHost(APlayerState* Player, bool IsHost) {
}

void UMultiplayerUtilitiesFunctionLibrary::SetInitialized(APlayerState* Player, bool IsInitialized) {
}

bool UMultiplayerUtilitiesFunctionLibrary::IsPlayerReady(APlayerState* PlayerState) {
    return false;
}

bool UMultiplayerUtilitiesFunctionLibrary::IsHostAloneAllowed() {
    return false;
}

bool UMultiplayerUtilitiesFunctionLibrary::IgnoreRolePlayerRestrictions() {
    return false;
}

FBPUniqueNetId UMultiplayerUtilitiesFunctionLibrary::GetUniqueNetIdByString(const FString& UniqueNetIdString) {
    return FBPUniqueNetId{};
}

TArray<FSessionPropertyKeyPair> UMultiplayerUtilitiesFunctionLibrary::GetSessionPropertiesFromSearchSettings(const TArray<FSessionsSearchSetting>& SearchSettings) {
    return TArray<FSessionPropertyKeyPair>();
}

int32 UMultiplayerUtilitiesFunctionLibrary::GetPlayerElo(const APlayerState* Player) {
    return 0;
}


