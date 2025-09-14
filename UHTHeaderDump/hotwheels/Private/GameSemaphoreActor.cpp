#include "GameSemaphoreActor.h"

AGameSemaphoreActor::AGameSemaphoreActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SemaphoreCountdownSound = NULL;
}

void AGameSemaphoreActor::SemaphoreStateChanged(FName SemaphoreStateName) {
}


