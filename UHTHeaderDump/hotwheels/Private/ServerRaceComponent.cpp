#include "ServerRaceComponent.h"

UServerRaceComponent::UServerRaceComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->AIConfigClass = NULL;
    this->EndRaceTimerID = TEXT("EndRaceTimer");
    this->OnlineEndRaceTimer = 40.00f;
    this->OfflineEndRaceTimer = 4.00f;
    this->bResetResultsOnRestart = true;
    this->PlayerFinishedState = TEXT("PlayerFinished");
    this->ResultManager = NULL;
    this->VehicleFinishedDelay = 0.00f;
    this->RaceFinishedDelay = 0.00f;
    this->IdleState = TEXT("Idle");
    this->RaceState = TEXT("Race");
    this->AIFSMConfig = NULL;
    this->GameState = NULL;
}

void UServerRaceComponent::RaceOver(const FName& InTimerID) {
}


