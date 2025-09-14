#include "PmaBehaviourCache.h"

FPmaBehaviourCache::FPmaBehaviourCache() {
    this->Material = NULL;
    this->SlipParticleSystem = NULL;
    this->SlipThreshold = 0.00f;
    this->TrailParticleSystem = NULL;
    this->TrailThreshold = 0.00f;
    this->CollisionParticleSystem = NULL;
    this->CollisionThreshold = 0.00f;
    this->BurnoutParticleSystem = NULL;
    this->BurnoutThreshold = 0.00f;
}

