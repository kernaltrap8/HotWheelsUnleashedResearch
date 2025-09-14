#include "PlayerSelectionLobbyValidationControllerComponent.h"

UPlayerSelectionLobbyValidationControllerComponent::UPlayerSelectionLobbyValidationControllerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UPlayerSelectionLobbyValidationControllerComponent::ServerSetIsSelectingVehicle_Implementation(const bool bInIsSelectingVehicle) {
}
bool UPlayerSelectionLobbyValidationControllerComponent::ServerSetIsSelectingVehicle_Validate(const bool bInIsSelectingVehicle) {
    return true;
}

void UPlayerSelectionLobbyValidationControllerComponent::HandleRaceConfigurationChanged() {
}

void UPlayerSelectionLobbyValidationControllerComponent::HandlePlayerStateChanged(APlayerState* PlayerState) {
}

void UPlayerSelectionLobbyValidationControllerComponent::HandlePlayersSelectionsValidationChanged() {
}

void UPlayerSelectionLobbyValidationControllerComponent::HandlePlayerLeft(const FString& PlayerName, const FString& PlayerUniqueNetId) {
}


