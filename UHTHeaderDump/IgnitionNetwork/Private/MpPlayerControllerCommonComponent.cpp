#include "MpPlayerControllerCommonComponent.h"
#include "Net/UnrealNetwork.h"

UMpPlayerControllerCommonComponent::UMpPlayerControllerCommonComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bWaitingForPlatformSession = false;
}

void UMpPlayerControllerCommonComponent::SetUsingMultiplayerFeatures(EMultiplayerFeatures Features) {
}

void UMpPlayerControllerCommonComponent::SetSubsystemSpecificOnlineEnvironment_Implementation(const FName& OnlineSubsystem, const FString& SubsystemSpecificEnvironment) {
}

void UMpPlayerControllerCommonComponent::SetPlatformSessionId_Implementation(const FString& SessionId) {
}
bool UMpPlayerControllerCommonComponent::SetPlatformSessionId_Validate(const FString& SessionId) {
    return true;
}

void UMpPlayerControllerCommonComponent::SetMultiplayerActiveGameplay(bool bUsingActiveGameplay) {
}

void UMpPlayerControllerCommonComponent::SendSpectatePlayerById_Implementation(const FUniqueNetIdRepl& PlayerUniqueNetId) {
}
bool UMpPlayerControllerCommonComponent::SendSpectatePlayerById_Validate(const FUniqueNetIdRepl& PlayerUniqueNetId) {
    return true;
}

void UMpPlayerControllerCommonComponent::SendSpectatePlayer_Implementation(const FString& PlayerUniqueNetId) {
}
bool UMpPlayerControllerCommonComponent::SendSpectatePlayer_Validate(const FString& PlayerUniqueNetId) {
    return true;
}

void UMpPlayerControllerCommonComponent::SendSoftKickPlayer_Implementation(int32 PlayerId) {
}
bool UMpPlayerControllerCommonComponent::SendSoftKickPlayer_Validate(int32 PlayerId) {
    return true;
}

void UMpPlayerControllerCommonComponent::SendPlayerRoleById_Implementation(const FUniqueNetIdRepl& PlayerUniqueNetId, uint8 PlayerRole) {
}
bool UMpPlayerControllerCommonComponent::SendPlayerRoleById_Validate(const FUniqueNetIdRepl& PlayerUniqueNetId, uint8 PlayerRole) {
    return true;
}

void UMpPlayerControllerCommonComponent::SendPlayerRole_Implementation(const FString& PlayerUniqueNetId, uint8 PlayerRole) {
}
bool UMpPlayerControllerCommonComponent::SendPlayerRole_Validate(const FString& PlayerUniqueNetId, uint8 PlayerRole) {
    return true;
}

void UMpPlayerControllerCommonComponent::SendPlayerReady_Implementation(bool bPlayerReady) {
}
bool UMpPlayerControllerCommonComponent::SendPlayerReady_Validate(bool bPlayerReady) {
    return true;
}

void UMpPlayerControllerCommonComponent::SendPlayerInitialized_Implementation() {
}
bool UMpPlayerControllerCommonComponent::SendPlayerInitialized_Validate() {
    return true;
}

void UMpPlayerControllerCommonComponent::SendKickPlayer_Implementation(int32 PlayerId) {
}
bool UMpPlayerControllerCommonComponent::SendKickPlayer_Validate(int32 PlayerId) {
    return true;
}

void UMpPlayerControllerCommonComponent::SendHostAloneHandled_Implementation() {
}
bool UMpPlayerControllerCommonComponent::SendHostAloneHandled_Validate() {
    return true;
}

void UMpPlayerControllerCommonComponent::ReceiveSpectatingPlayerById_Implementation(const FUniqueNetIdRepl& PlayerUniqueNetId, bool AllowedToSpectate) {
}

void UMpPlayerControllerCommonComponent::ReceiveSpectatingPlayer_Implementation(const FString& PlayerUniqueNetId, bool AllowedToSpectate) {
}

void UMpPlayerControllerCommonComponent::ReceiveRoleAssignedById_Implementation(const FUniqueNetIdRepl& PlayerUniqueNetId, bool bSuccesful) {
}

void UMpPlayerControllerCommonComponent::ReceiveRoleAssigned_Implementation(const FString& PlayerUniqueNetId, bool bSuccesful) {
}

void UMpPlayerControllerCommonComponent::ReceivePlayerLeft_Implementation(const FString& PlayerName, const FUniqueNetIdRepl& UniqueNetId) {
}

void UMpPlayerControllerCommonComponent::ReceivePlayerJoin_Implementation(const FString& PlayerName, const FUniqueNetIdRepl& UniqueNetId) {
}

void UMpPlayerControllerCommonComponent::ReceiveKickWithReason_Implementation(EKickReason eReason) {
}

void UMpPlayerControllerCommonComponent::ReceiveKick_Implementation() {
}

void UMpPlayerControllerCommonComponent::PlatformSessionJoinFlowCompleted_Implementation(bool bWasSuccessful) {
}
bool UMpPlayerControllerCommonComponent::PlatformSessionJoinFlowCompleted_Validate(bool bWasSuccessful) {
    return true;
}

void UMpPlayerControllerCommonComponent::PlatformSessionCreateFlowCompleted_Implementation(bool bWasSuccessful, const FString& InSessionStr) {
}
bool UMpPlayerControllerCommonComponent::PlatformSessionCreateFlowCompleted_Validate(bool bWasSuccessful, const FString& InSessionStr) {
    return true;
}

void UMpPlayerControllerCommonComponent::OnWaitingForPlarformSession() {
}

void UMpPlayerControllerCommonComponent::OnSeamlessTravelInitializationReceived_Implementation(FInitializationData InitializationData) {
}

void UMpPlayerControllerCommonComponent::OnPlatformSessionIdReceived_Implementation() {
}

void UMpPlayerControllerCommonComponent::OnInitializationReceived_Implementation(FInitializationData InitializationData) {
}


void UMpPlayerControllerCommonComponent::BroadcastPlatformSessionJoinFlowCompleted(bool bWasSuccessful) {
}

void UMpPlayerControllerCommonComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UMpPlayerControllerCommonComponent, PlatformSessionId);
    DOREPLIFETIME(UMpPlayerControllerCommonComponent, bWaitingForPlatformSession);
}


