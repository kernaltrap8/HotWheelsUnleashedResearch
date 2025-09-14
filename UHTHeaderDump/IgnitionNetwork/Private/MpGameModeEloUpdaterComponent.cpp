#include "MpGameModeEloUpdaterComponent.h"

UMpGameModeEloUpdaterComponent::UMpGameModeEloUpdaterComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->UpdateSessionProxy = NULL;
}

void UMpGameModeEloUpdaterComponent::PlayerStateChanged(APlayerState* PlayerState) {
}

void UMpGameModeEloUpdaterComponent::HandlePlayerRemoved(APlayerController* Player) {
}

void UMpGameModeEloUpdaterComponent::HandleNewPlayer(APlayerController* Player) {
}


