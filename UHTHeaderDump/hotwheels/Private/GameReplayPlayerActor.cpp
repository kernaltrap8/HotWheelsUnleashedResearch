#include "GameReplayPlayerActor.h"

AGameReplayPlayerActor::AGameReplayPlayerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DirectorCameraInterval = 3.00f;
    this->EnableDirectorCamera = true;
    this->StartWithDirectorCamera = true;
    this->SlowMotionChangeStep = 0.10f;
    this->MinSlowMotionSpeed = 0.10f;
    this->MaxSlowMotionSpeed = 0.90f;
    this->FromFreeCamera = false;
}

void AGameReplayPlayerActor::SaveCurrentReplayState() {
}

void AGameReplayPlayerActor::RestoreReplayState() {
}


