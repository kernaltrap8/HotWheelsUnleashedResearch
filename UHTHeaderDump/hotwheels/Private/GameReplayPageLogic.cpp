#include "GameReplayPageLogic.h"

UGameReplayPageLogic::UGameReplayPageLogic() {
    this->bUIVisible = true;
    this->bHasUIJustReturnedVisible = false;
    this->MaterialInstanceProgressParameter = TEXT("Progress");
    this->ProgressBar = NULL;
    this->PlayPause_Icon = NULL;
    this->ReplaySpeedText = NULL;
    this->ChangeCameraTarget = NULL;
    this->CurrentCompetitorInfoWidget = NULL;
    this->ShowUIAnimation = NULL;
    this->HideUIAnimation = NULL;
}


void UGameReplayPageLogic::ShowUI() {
}

void UGameReplayPageLogic::ShowSpeedMultiplier(float Speed) {
}



void UGameReplayPageLogic::OnButtonInteraction(const FName& ButtonId) {
}

void UGameReplayPageLogic::OnAnyInputGiven_Implementation() {
}

void UGameReplayPageLogic::HideUI() {
}


