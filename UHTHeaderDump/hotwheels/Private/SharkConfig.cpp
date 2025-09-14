#include "SharkConfig.h"

USharkConfig::USharkConfig() {
    this->OpenPhaseTime = 5.00f;
    this->ClosingPhaseTime = 1.00f;
    this->ClosePhaseTime = 2.00f;
    this->OpeningPhaseTime = 2.00f;
    this->RollOffset = -214.00f;
    this->ToothBreakingAnimationTime = 2.00f;
    this->ToothGrowingDelay = 1.00f;
    this->ToothGrowingAnimationTime = 2.00f;
    this->ToothOffset = 214.00f;
    this->ToothRepairDelay = 0.00f;
    this->ToothRepairDuration = 1.00f;
    this->ToothHitWithRespawnCheckDeltaTime = 0.10f;
    this->HitParticleTemplate = NULL;
    this->ToothMaterial = NULL;
    this->ToothMatParameter = TEXT("LerpInput");
}


