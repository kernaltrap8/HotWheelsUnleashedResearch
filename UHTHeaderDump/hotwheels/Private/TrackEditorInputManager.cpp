#include "TrackEditorInputManager.h"

UTrackEditorInputManager::UTrackEditorInputManager() {
    this->InputType = ETrackEditorInputType::INVALID;
    this->UIManager = NULL;
    this->TrackEditorTrackManager = NULL;
    this->InputComponent = NULL;
}

void UTrackEditorInputManager::OnTrackNavigation(EUINavigation InNavigation) {
}

void UTrackEditorInputManager::OnInputTypeChanged(ETrackEditorInputType InNewInputType) {
}

void UTrackEditorInputManager::OnInputAction(ETrackEditorInput InInput) {
}


