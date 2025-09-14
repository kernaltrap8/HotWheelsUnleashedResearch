#include "RespawnPointManager.h"

ARespawnPointManager::ARespawnPointManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Step = 200.00f;
    this->ElementForStep = 10;
    this->MinCurvatureR = 7000.00f;
    this->MinDistanceFromBorder = 500.00f;
    this->CustomBankingMinCurvatureR = 7000.00f;
    this->JokerSplitActor = NULL;
    this->BoxHeightCollisionSize = 100.00f;
    this->BoxHeightCollisionOffset = 10.00f;
    this->bUseNewInvisibleSegmentValidation = false;
}

void ARespawnPointManager::DrawDebugRespawnPoints() {
}

void ARespawnPointManager::BuildRespawnPoints(bool bIsEditingMode) {
}


