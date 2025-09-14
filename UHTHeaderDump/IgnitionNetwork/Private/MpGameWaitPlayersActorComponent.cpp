#include "MpGameWaitPlayersActorComponent.h"
#include "Net/UnrealNetwork.h"

UMpGameWaitPlayersActorComponent::UMpGameWaitPlayersActorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UMpGameWaitPlayersActorComponent::UnbindEvents_Implementation() {
}

void UMpGameWaitPlayersActorComponent::StartWaitingPlayers(TArray<APlayerController*>& Players, FName StartWaitingId) {
}

void UMpGameWaitPlayersActorComponent::SetReady_Implementation(APlayerController* Player, const FName& ReadyWaitingId, const bool InIsReady) {
}
bool UMpGameWaitPlayersActorComponent::SetReady_Validate(APlayerController* Player, const FName& ReadyWaitingId, const bool InIsReady) {
    return true;
}

void UMpGameWaitPlayersActorComponent::RemovePlayer_Implementation(APlayerController* Player) {
}
bool UMpGameWaitPlayersActorComponent::RemovePlayer_Validate(APlayerController* Player) {
    return true;
}

void UMpGameWaitPlayersActorComponent::ReceiveAllPlayerReady_Implementation() {
}

void UMpGameWaitPlayersActorComponent::OnWaitPlayersStateReplicated_Implementation() {
}

void UMpGameWaitPlayersActorComponent::OnPlayerLeft(APlayerController* PlayerLeft) {
}

void UMpGameWaitPlayersActorComponent::OnPlayerIdChanged(const FBPUniqueNetId& OldId, const FBPUniqueNetId& NewId) {
}

void UMpGameWaitPlayersActorComponent::OnIsWaitingReplicated_Implementation() {
}

void UMpGameWaitPlayersActorComponent::NotifyChanged() {
}

bool UMpGameWaitPlayersActorComponent::IsPlayerReadyByUniqueNetId(const FBPUniqueNetId& PlayerId) {
    return false;
}

bool UMpGameWaitPlayersActorComponent::IsPlayerReady(const APlayerState* PlayerState) {
    return false;
}

TArray<APlayerState*> UMpGameWaitPlayersActorComponent::GetWaitPlayerStates() {
    return TArray<APlayerState*>();
}

TArray<APlayerController*> UMpGameWaitPlayersActorComponent::GetPlayers(bool IsReady) {
    return TArray<APlayerController*>();
}

FString UMpGameWaitPlayersActorComponent::GetPlayerHash(const APlayerState* PlayerState) const {
    return TEXT("");
}

int32 UMpGameWaitPlayersActorComponent::GetNumPlayersReady() const {
    return 0;
}

int32 UMpGameWaitPlayersActorComponent::GetNumPlayers() const {
    return 0;
}

UMpGameWaitPlayersActorComponent* UMpGameWaitPlayersActorComponent::GetMpGameWaitPlayersActorComponent(const UObject* WorldContextObject) {
    return NULL;
}

void UMpGameWaitPlayersActorComponent::EndWaitingPlayers() {
}

void UMpGameWaitPlayersActorComponent::CheckAllPlayersReady() {
}

void UMpGameWaitPlayersActorComponent::BindEvents_Implementation() {
}

void UMpGameWaitPlayersActorComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UMpGameWaitPlayersActorComponent, WaitingID);
    DOREPLIFETIME(UMpGameWaitPlayersActorComponent, WaitPlayersState);
}


