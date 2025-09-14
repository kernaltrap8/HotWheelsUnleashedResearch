#include "SessionOwnerManagerComponent.h"

USessionOwnerManagerComponent::USessionOwnerManagerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultPlayerRole = EPlayerRole::Player;
    this->DefaultSpectatorRole = EPlayerRole::Spectator;
}

void USessionOwnerManagerComponent::HandlePlayerLeft(APlayerController* PlayerController) {
}

void USessionOwnerManagerComponent::HandlePlayerJoined(APlayerController* PlayerController) {
}

USessionOwnerManagerComponent* USessionOwnerManagerComponent::GetSessionOwnerManagerComponent(const UObject* WorldContextObject) {
    return NULL;
}


