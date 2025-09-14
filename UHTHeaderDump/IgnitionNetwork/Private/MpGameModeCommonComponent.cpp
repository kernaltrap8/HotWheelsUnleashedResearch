#include "MpGameModeCommonComponent.h"

UMpGameModeCommonComponent::UMpGameModeCommonComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->JoinedPlayersMustSpectate = false;
    this->AllowSpectatorsToJoin = true;
}

void UMpGameModeCommonComponent::SoftKick(int32 PlayerId) {
}

void UMpGameModeCommonComponent::SetPlayerRoleRestriction(uint8 Role, int32 Restriction) {
}

void UMpGameModeCommonComponent::SetMinPlayingPlayers(int32 InMinPlayingPlayers) {
}

void UMpGameModeCommonComponent::OnPostLogin(APlayerController* Player) {
}

void UMpGameModeCommonComponent::OnLogout(APlayerController* Player) {
}

void UMpGameModeCommonComponent::OnInitialization(APlayerController* Player) {
}

void UMpGameModeCommonComponent::Kick(int32 PlayerId) {
}

bool UMpGameModeCommonComponent::IsHostAlone() const {
    return false;
}

bool UMpGameModeCommonComponent::HaveToSpectate(APlayerController* Player) {
    return false;
}

void UMpGameModeCommonComponent::GetPlayersWithFlags(TArray<APlayerController*>& Players, int32 Bitmask) const {
}

void UMpGameModeCommonComponent::GetPlayers(TArray<APlayerController*>& Players) const {
}

APlayerController* UMpGameModeCommonComponent::GetPlayerByUniqueNetIdStr(const FString& PlayerUniqueNetId) {
    return NULL;
}

APlayerController* UMpGameModeCommonComponent::GetPlayerByUniqueNetId(const FUniqueNetIdRepl& PlayerUniqueNetId) {
    return NULL;
}

APlayerController* UMpGameModeCommonComponent::GetPlayer(int32 PlayerId) {
    return NULL;
}

FString UMpGameModeCommonComponent::GetOptionsToPassInNewLevel_Implementation(bool bAbsolute) {
    return TEXT("");
}

int32 UMpGameModeCommonComponent::GetNumPlayingPlayers() const {
    return 0;
}

void UMpGameModeCommonComponent::GetNumPlayers(int32& NumSpectating, int32& NumPlaying, int32& NumPlayers) const {
}

UMpGameModeCommonComponent* UMpGameModeCommonComponent::GetMpGameModeCommonComponent(const UObject* WorldContextObject) {
    return NULL;
}

bool UMpGameModeCommonComponent::GetGameSpecificError_Implementation(const FString& Options, int32& ErrorCode) const {
    return false;
}

void UMpGameModeCommonComponent::GetCurrentPlayersByRole(TMap<uint8, int32>& OutCurrentPlayers) const {
}

void UMpGameModeCommonComponent::CheckHostAlone() {
}

void UMpGameModeCommonComponent::CheckAllPlayerRestrictions() {
}

bool UMpGameModeCommonComponent::CanJoin(const FUniqueNetIdRepl& UniqueId, const FString& Options, FString& ErrorMessage) const {
    return false;
}

void UMpGameModeCommonComponent::BroadcastPlayerLeft(APlayerController* Player) {
}

void UMpGameModeCommonComponent::BroadcastPlayerJoined(APlayerController* Player) {
}

bool UMpGameModeCommonComponent::AreRolePlayerRestrictionsSatisfied() const {
    return false;
}

bool UMpGameModeCommonComponent::AreAllPlayerRestictionsSatisfied() {
    return false;
}


