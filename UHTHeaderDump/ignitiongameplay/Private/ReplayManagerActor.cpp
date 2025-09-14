#include "ReplayManagerActor.h"

AReplayManagerActor::AReplayManagerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PlaySpeed = 1.00f;
    this->Paused = false;
    this->UpdateReplayState = true;
    this->AutoRestart = false;
    this->PhysicsSyncPeriod = 4;
    this->IsRewindMode = false;
    this->EnableSideEffects = true;
    this->RewindStartTime = -1.00f;
    this->RewindMinTime = -1.00f;
    this->CurrentTime = 0.00f;
}

void AReplayManagerActor::SetPlaybackTimeRange(float TimeMin, float TimeMax) {
}

void AReplayManagerActor::SeekPercentage(float Percentage) {
}

void AReplayManagerActor::Seek(float Time) {
}

void AReplayManagerActor::ResetPlaybackTimeRange() {
}

bool AReplayManagerActor::HasValidPlaybackTimeRange() {
    return false;
}

float AReplayManagerActor::GetRangedTotalTime() {
    return 0.0f;
}

float AReplayManagerActor::GetRangedPercentage() const {
    return 0.0f;
}

float AReplayManagerActor::GetPercentage() const {
    return 0.0f;
}

float AReplayManagerActor::GetCurrentTime() const {
    return 0.0f;
}

float AReplayManagerActor::GetAvailableStartTime() {
    return 0.0f;
}


