#include "GameDataRetrieverComponent.h"

UGameDataRetrieverComponent::UGameDataRetrieverComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CurrentLap = 0;
    this->StartLapTime = 0.00f;
    this->CurrentCompetitor = NULL;
    this->GameCompetitionData = NULL;
    this->DataComponent = NULL;
    this->GameplayCompetition = NULL;
    this->GameState = NULL;
    this->bIsLocalLate = false;
}

void UGameDataRetrieverComponent::OnEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed) {
}

void UGameDataRetrieverComponent::BroadcastEndLapEvent(int32 Lap, float LapTime) {
}


