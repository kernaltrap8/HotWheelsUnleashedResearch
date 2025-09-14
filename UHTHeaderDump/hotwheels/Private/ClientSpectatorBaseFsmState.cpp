#include "ClientSpectatorBaseFsmState.h"

UClientSpectatorBaseFsmState::UClientSpectatorBaseFsmState() {
    this->ClientCameraRaceComponent = NULL;
    this->SpectatorActorClass = NULL;
    this->PauseTransition = TEXT("Pause");
    this->ButtonId_ShowHideHUD = TEXT("Spectator_Hud");
    this->ButtonId_ChangePilotUp = TEXT("Spectator_ChangePilotUp");
    this->ButtonId_ChangePilotDown = TEXT("Spectator_ChangePilotDown");
    this->ButtonId_ChangeCameraUp = TEXT("Spectator_ChangeCameraUp");
    this->ButtonId_ChangeCameraDown = TEXT("Spectator_ChangeCameraDown");
    this->ButtonId_ProfileOptions = TEXT("Spectator_ProfileOptions");
    this->ButtonId_Back = TEXT("Back");
    this->ButtonId_SpectatorPause = TEXT("Spectator_Pause");
    this->PlayerProfileSelectionType = TEXT("Default");
    this->ProfileOptionBehaviour = NULL;
    this->SpectatorPage = NULL;
    this->bIsHUDVisible = false;
    this->SpectatorActor = NULL;
}

UProfileOptionsConfiguration* UClientSpectatorBaseFsmState::RetrieveSpectatedPlayerConfiguration() {
    return NULL;
}

void UClientSpectatorBaseFsmState::OnButtonInteraction(const FName& ButtonId) {
}

bool UClientSpectatorBaseFsmState::IsWatchingCompetitor(const FName& CompetitorId) const {
    return false;
}

bool UClientSpectatorBaseFsmState::HasPlayerFinished(const UIgnitionResultItem* ResultItem) {
    return false;
}

void UClientSpectatorBaseFsmState::HandleVehicleFinishedRace(const FName CompetitorId) {
}

void UClientSpectatorBaseFsmState::HandleCompetitorStateChanged(AIgnitionVehiclePawn* VehiclePawn) {
}


