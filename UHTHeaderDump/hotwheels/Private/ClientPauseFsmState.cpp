#include "ClientPauseFsmState.h"

UClientPauseFsmState::UClientPauseFsmState() {
    this->PlayerProfileSelectionType = TEXT("Default");
    this->TrackEditorValidationButtonId = TEXT("TrackEditorValidation");
    this->TrackEditorQuickPlayButtonId = TEXT("TrackEditorQuickPlay");
    this->TrackEditorRestartButtonId = TEXT("RestartTrackEditor");
    this->TrackEditorSaveButtonId = TEXT("Save");
    this->TrackEditorFreeCameraButtonId = TEXT("TrackEditorFreeCamera");
    this->ProfileOptionsTimeAttackNavButtonId = TEXT("ProfileOptions");
    this->EndSessionDialogId = TEXT("DIALOG_END-SESSION");
    this->ResumeRaceTransition = TEXT("Resume");
    this->ResetTrackEditorAction = TEXT("Pause");
    this->ResetTrackEditorParameter = TEXT("RestartTrackEditor");
    this->ResetTrackEditorDialogId = TEXT("TRACK-EDITOR_DIALOG_RESTART");
    this->bIsWaitingState = false;
    this->ConfirmDialog = NULL;
    this->ProfileOptionBinderBehaviour = NULL;
    this->ProfileOptionBehaviour = NULL;
}

void UClientPauseFsmState::HandlePauseAction() {
}


