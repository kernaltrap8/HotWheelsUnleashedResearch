#include "GameReplayManagerActor.h"

AGameReplayManagerActor::AGameReplayManagerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GameDataRetriever = NULL;
}

void AGameReplayManagerActor::OnLapEnd(int32 CurrentLap, float PrevLapTime, bool bIsBestLap) {
}


