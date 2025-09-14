#include "ClientPlayerFinishedFsmState.h"

UClientPlayerFinishedFsmState::UClientPlayerFinishedFsmState() {
    this->OnlineFinishRacePageClass = NULL;
    this->OnlineFinishPage = NULL;
    this->ResultItem = NULL;
    this->GameResultManager = NULL;
}

void UClientPlayerFinishedFsmState::OnTrackPreviewEndSequence() {
}


