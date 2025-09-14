#include "IgnitionReplayPlayerController.h"

AIgnitionReplayPlayerController::AIgnitionReplayPlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ClickEventKeys.AddDefaulted(1);
}

void AIgnitionReplayPlayerController::SkipTime(const float InTimeToSkip) {
}

void AIgnitionReplayPlayerController::SetReplayPlayer_Implementation(UPlayer* InPlayer) {
}

void AIgnitionReplayPlayerController::SetPlaybackSpeed(const float PlaybackSpeed) {
}

void AIgnitionReplayPlayerController::IncreasePlaybackSpeed() {
}

void AIgnitionReplayPlayerController::GotoTimeInSeconds(const float TimeInSeconds) {
}

float AIgnitionReplayPlayerController::GetTotalTime() const {
    return 0.0f;
}

float AIgnitionReplayPlayerController::GetPlaybackSpeed() const {
    return 0.0f;
}

float AIgnitionReplayPlayerController::GetCurrentTime() const {
    return 0.0f;
}

float AIgnitionReplayPlayerController::GetCurrentPercentage() const {
    return 0.0f;
}

void AIgnitionReplayPlayerController::DecreasePlaybackSpeed() {
}


