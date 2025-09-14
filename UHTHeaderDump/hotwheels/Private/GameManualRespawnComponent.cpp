#include "GameManualRespawnComponent.h"

UGameManualRespawnComponent::UGameManualRespawnComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->RespawnAction = TEXT("Respawn");
    this->BoostFuelGained = 3.00f;
    this->RespawnTime = 3.00f;
    this->HintTime = 10.00f;
    this->RaceGameMode = NULL;
    this->CurveFollower = NULL;
}

void UGameManualRespawnComponent::OnRespawnEvent(AIgnitionVehiclePawn* Sender) {
}

void UGameManualRespawnComponent::OnPauseAction() {
}


