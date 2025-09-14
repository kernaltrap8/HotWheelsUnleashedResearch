#include "IgnitionCrowdAudioManager.h"

UIgnitionCrowdAudioManager::UIgnitionCrowdAudioManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ActivateTickDistributionOptimization = false;
    this->ComponentsElaboratedPerTick = 16;
    this->LastExcitementValue = 0.00f;
    this->LastReactionValue = 0.00f;
}


