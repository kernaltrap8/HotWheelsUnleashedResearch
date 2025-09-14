#include "GameCheckpointManager.h"

AGameCheckpointManager::AGameCheckpointManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TrackEditor = NULL;
    this->RespawnTime = 3.00f;
}

void AGameCheckpointManager::TrackRebuild(bool bEditing) {
}


