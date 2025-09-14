#include "ClientLobbyFsmState.h"

UClientLobbyFsmState::UClientLobbyFsmState() {
    this->PageClass = NULL;
    this->ForceReadyButton = TEXT("ForceReady");
    this->VehicleSelectionButton = TEXT("CarSelection");
    this->InviteButtonId = TEXT("Invite");
    this->NavbarAction = TEXT("NavBar");
    this->LeaveSessionParameter = TEXT("LeaveSession");
    this->ReadyParameter = TEXT("Ready");
    this->CarSelectionParameter = TEXT("CarSelection");
    this->InviteParameter = TEXT("Invite");
    this->ForceReadyParameter = TEXT("ForceReady");
    this->LobbyOptionParameter = TEXT("LobbyOption");
    this->CarSelectionTransition = TEXT("CarSelection");
    this->LobbyOptionTransition = TEXT("LobbyOption");
    this->PlayerAloneDialogID = TEXT("DIALOG-OL_CLIENT-ALONE");
    this->Page = NULL;
    this->ReadyBehaviour = NULL;
    this->ProfileOptionBinderBehaviour = NULL;
    this->ProfileOptionBehaviour = NULL;
}

void UClientLobbyFsmState::UpdateOwnerOnlyButtons() {
}

void UClientLobbyFsmState::HandleSessionOwnerChanged(const FString& InPlayerName) {
}

void UClientLobbyFsmState::HandleConfigurationChanged() {
}

void UClientLobbyFsmState::HandleCanSendReadyChanged(bool InCanSendReady, bool InIsPlayerReady, bool InAllPlayersReady) {
}


