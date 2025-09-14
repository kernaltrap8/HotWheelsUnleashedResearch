#include "GameParticlesManager.h"

AGameParticlesManager::AGameParticlesManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BoostTemplate = NULL;
    this->BoostForcedTemplate = NULL;
    this->BoostInfiniteTemplate = NULL;
    this->StartingGridBigFlameTemplate = NULL;
    this->StartingGridSmallFlameTemplate = NULL;
    this->StartingGridSmokeTemplate = NULL;
}


