#include "IgnitionDestructiblesManager.h"

AIgnitionDestructiblesManager::AIgnitionDestructiblesManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DestructibleActivationFrames = 4;
    this->MaxChunkCount = 300;
    this->ChunkExponent = 0.12f;
    this->ActivationDistanceInCm = 700.00f;
    this->RewindActivationDistanceInCm = 1500.00f;
}

void AIgnitionDestructiblesManager::ResetAllDestructibles() {
}

void AIgnitionDestructiblesManager::InitializeManager() {
}


