#include "MpPlayerStateComponent.h"
#include "Net/UnrealNetwork.h"

UMpPlayerStateComponent::UMpPlayerStateComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PlayerFlags = 0;
}

void UMpPlayerStateComponent::SetPlayerFlags(int32 Flags) {
}

void UMpPlayerStateComponent::RemovePlayerFlags(int32 Flags) {
}

void UMpPlayerStateComponent::RemovePlayerFlag(EMultiplayerPlayerStateFlags Flag) {
}


void UMpPlayerStateComponent::OnFlagsChanged() {
}

void UMpPlayerStateComponent::NotifyChanged() {
}

bool UMpPlayerStateComponent::IsPlayerReady() const {
    return false;
}

bool UMpPlayerStateComponent::HasPlayerFlags(int32 Bitmask) const {
    return false;
}

bool UMpPlayerStateComponent::HasPlayerFlag(EMultiplayerPlayerStateFlags Flag) const {
    return false;
}

int32 UMpPlayerStateComponent::GetPlayerFlags() const {
    return 0;
}

int32 UMpPlayerStateComponent::GetElo_Implementation() {
    return 0;
}

void UMpPlayerStateComponent::AddPlayerFlags(int32 Flags) {
}

void UMpPlayerStateComponent::AddPlayerFlag(EMultiplayerPlayerStateFlags Flag) {
}

void UMpPlayerStateComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UMpPlayerStateComponent, PlayerFlags);
}


