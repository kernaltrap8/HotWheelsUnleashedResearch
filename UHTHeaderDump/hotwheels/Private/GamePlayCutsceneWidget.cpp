#include "GamePlayCutsceneWidget.h"

UGamePlayCutsceneWidget::UGamePlayCutsceneWidget() {
    this->EnableListenInput = false;
    this->StopPlayerOnDestruct = true;
    this->PlayDelaySec = 1.00f;
    this->LoadVideoFadeInAnimation = NULL;
}

void UGamePlayCutsceneWidget::StopVideo() {
}

void UGamePlayCutsceneWidget::PlayVideo(const FString& InSourceName, bool InLooped, bool InPlayAudio) {
}

void UGamePlayCutsceneWidget::OnStopVideo_Implementation() {
}

void UGamePlayCutsceneWidget::OnEndVideo_Implementation() {
}

void UGamePlayCutsceneWidget::OnBeforePlayVideo_Implementation() {
}

void UGamePlayCutsceneWidget::OnAfterPlayVideo_Implementation() {
}

void UGamePlayCutsceneWidget::_OnDelayedPlayTimeout() {
}


