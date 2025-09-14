#include "IgnitionAutomaticRespawnComponent.h"

UIgnitionAutomaticRespawnComponent::UIgnitionAutomaticRespawnComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bShouldRespawnOnFall = true;
    this->bExcludePlayerFromRespawningOnFall = false;
    this->bShouldRespawnOnBlock = true;
    this->bExcludePlayerFromRespawningOnBlock = true;
    this->bEnableCheckWrongWay = true;
    this->MaxWrongWayDistance = 5000.00f;
    this->EnableSpawnOnTrackExitPosition = false;
    this->RespawnAfterFallTime = 2.00f;
    this->RespawnAfterBlockTime = 2.00f;
    this->SpeedThresholdToBeBlocked = 2.00f;
    this->CurrentFallTime = 0.00f;
    this->FallSplineDistance = 0.00f;
    this->AIFallSplineDistance = 0.00f;
    this->FallSpline = NULL;
    this->AIFallSpline = NULL;
    this->CurrentBlockTime = 0.00f;
    this->GameState = NULL;
    this->OwnerVehicle = NULL;
    this->CompetitionGameMode = NULL;
    this->BikeInputHandler = NULL;
}


