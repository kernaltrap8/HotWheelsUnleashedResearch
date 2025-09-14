#include "GameActorPool.h"

AGameActorPool::AGameActorPool(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ActorClass = NULL;
    this->PoolSize = 0;
    this->AutoInitIfNeeded = true;
    this->AutoInitServerOnly = true;
}


