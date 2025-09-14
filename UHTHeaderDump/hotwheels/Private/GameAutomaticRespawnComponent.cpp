#include "GameAutomaticRespawnComponent.h"

UGameAutomaticRespawnComponent::UGameAutomaticRespawnComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bShouldRespawnOnBlock = true;
    this->RespawnAfterBlockTime = 2.00f;
    this->SpeedThresholdToBeBlocked = 2.00f;
    this->DistanceThresholdToBeBlocked = 10.00f;
    this->RespawnAfterOutOfTrackTime = 2.00f;
    this->RespawnAfterCheckpointMissedTime = 3.00f;
    this->WarningIntervalDistanceTolerance = 5000.00f;
    this->CurrentCheckpointMissedTime = 0.00f;
    this->BoostFuelGained = 3.00f;
    this->RaceGameMode = NULL;
    this->CurveFollower = NULL;
}


