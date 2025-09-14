#include "ClientBeforeSemaphoreFsmState.h"

UClientBeforeSemaphoreFsmState::UClientBeforeSemaphoreFsmState() {
    this->ShowSequenceInSplitScreen = true;
    this->TutorialOverlayWidgetClass = NULL;
    this->TutorialOverlay = NULL;
}

void UClientBeforeSemaphoreFsmState::SequenceFinished() {
}

void UClientBeforeSemaphoreFsmState::OnTutorialDismissed() {
}


