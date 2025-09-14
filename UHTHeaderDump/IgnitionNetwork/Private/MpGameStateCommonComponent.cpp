#include "MpGameStateCommonComponent.h"

UMpGameStateCommonComponent::UMpGameStateCommonComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

bool UMpGameStateCommonComponent::IsLocalPlayerState(const APlayerState* PlayerState) {
    return false;
}

bool UMpGameStateCommonComponent::IsLocalPlayer(int32 PlayerId) {
    return false;
}

FBPUniqueNetId UMpGameStateCommonComponent::GetPlayerUniqueNetId(int32 PlayerId) {
    return FBPUniqueNetId{};
}

void UMpGameStateCommonComponent::GetPlayerStateByUniqueNetId(FBPUniqueNetId UserId, APlayerState*& PlayerState) {
}

APlayerState* UMpGameStateCommonComponent::GetPlayerState(int32 PlayerId) {
    return NULL;
}

void UMpGameStateCommonComponent::GetPlayersStatesWithFlags(TArray<APlayerState*>& PlayersStates, int32 Bitmask) const {
}

int32 UMpGameStateCommonComponent::GetNumPlayersWithFlags(int32 FlagsBitmask) {
    return 0;
}

int32 UMpGameStateCommonComponent::GetNumPlayersWithFlag(EMultiplayerPlayerStateFlags Flag) {
    return 0;
}

void UMpGameStateCommonComponent::GetHostPlayerState(APlayerState*& PlayerState) {
}


