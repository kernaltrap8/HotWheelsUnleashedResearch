#include "IgnitionAIFSMTickManager.h"

UIgnitionAIFSMTickManager::UIgnitionAIFSMTickManager() {
    this->PhysicsSyncPeriod = 4;
    this->ParallelUpdateEnable = true;
    this->PhysicsTickType = 0;
}


