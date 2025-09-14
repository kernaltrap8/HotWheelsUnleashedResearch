#include "ClientTutorialRaceComponent.h"

UClientTutorialRaceComponent::UClientTutorialRaceComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TutorialFreezeUnfreezeTime = 2.00f;
    this->DebugTuningPrint = false;
    this->PlayerVehicle = NULL;
    this->PlayerLapCurveFollower = NULL;
    this->TutorialWidget = NULL;
    this->RaceEventsComponent = NULL;
    this->PlayerResultItem = NULL;
    this->RewindManager = NULL;
    this->PlayerCurveFollower = NULL;
}

void UClientTutorialRaceComponent::OnTutorialTipExit() {
}

void UClientTutorialRaceComponent::OnCheckPointPassed(AIgnitionVehiclePawn* InVehicle, int32 CheckpointIndex, int32 CompletedCheckpoints) {
}

void UClientTutorialRaceComponent::ExitFromTip() {
}


