#include "GamePerformanceManager.h"

UGamePerformanceManager::UGamePerformanceManager() {
    this->HumanMinLod = 1;
    this->AIMinLod = 1;
    this->HumanForceLod = 2;
    this->AIForceLod = -1;
    this->FreeCameraLod = 0;
    this->AIEnableSkeletalMeshOptimization = 1;
    this->AIOverrideShadowCastBehavior = 0;
    this->AIShadowCastBehavior = EShadowCastBehavior::DontBother;
}


