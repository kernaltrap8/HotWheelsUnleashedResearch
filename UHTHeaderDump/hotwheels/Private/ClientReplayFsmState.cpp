#include "ClientReplayFsmState.h"

UClientReplayFsmState::UClientReplayFsmState() {
    this->ReplayPlayerActorClass = NULL;
    this->PageClass = NULL;
    this->ButtonId_Exit = TEXT("Replay_Exit");
    this->ButtonId_ToPhotoMode = TEXT("Replay_FreeCamera");
    this->ButtonId_HideUI = TEXT("Replay_HideUI");
    this->ButtonId_Play = TEXT("Replay_Play");
    this->ButtonId_Pause = TEXT("Replay_Pause");
    this->ButtonId_IncreasePlaySpeed = TEXT("Replay_IncreasePlaySpeed");
    this->ButtonId_DecreasePlaySpeed = TEXT("Replay_DecreasePlaySpeed");
    this->ButtonId_ChangePlaySpeed = TEXT("Replay_ChangePlaySpeed");
    this->ButtonId_StepBackward = TEXT("Replay_StepBackward");
    this->ButtonId_StepForward = TEXT("Replay_StepForward");
    this->ButtonId_PreviousCamera = TEXT("Replay_PreviousCamera");
    this->ButtonId_NextCamera = TEXT("Replay_NextCamera");
    this->ButtonId_ChangeCamera = TEXT("Replay_ChangeCamera");
    this->ButtonId_PreviousCameraTarget = TEXT("Replay_PreviousCameraTarget");
    this->ButtonId_NextCameraTarget = TEXT("Replay_NextCameraTarget");
    this->ButtonId_ChangeCameraTarget = TEXT("Replay_ChangeCameraTarget");
    this->ButtonId_Restart = TEXT("Replay_Restart");
    this->HideUITimeOut = 0.00f;
    this->CompetitorUpdateInterval = 0.10f;
    this->SlowMotionAudioParameter = TEXT("Slowmotion");
    this->ProceedTransition = TEXT("Proceed");
    this->ReplayPlayerActorRef = NULL;
    this->Page = NULL;
    this->ResultManager = NULL;
    this->CurrentCompetitor = NULL;
}

void UClientReplayFsmState::UpdateCompetitorInfo() {
}

void UClientReplayFsmState::SetReplaySpeedOnPage(float Value) {
}

void UClientReplayFsmState::OnCompetitorChanged(AIgnitionCompetitor* Competitor) {
}

void UClientReplayFsmState::OnCameraChanged(const FText& CameraName) {
}

void UClientReplayFsmState::OnButtonInteraction(const FName& ButtonId) {
}


