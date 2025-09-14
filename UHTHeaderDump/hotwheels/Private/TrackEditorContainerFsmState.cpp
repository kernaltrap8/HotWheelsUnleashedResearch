#include "TrackEditorContainerFsmState.h"

UTrackEditorContainerFsmState::UTrackEditorContainerFsmState() {
    this->EmptyTrackEntryPoint = TEXT("EmptyTrackEntryPoint");
    this->TrackClosedEntryPoint = TEXT("EditSelectionMode");
    this->DEBUG_EntryPoint = TEXT("DEBUG_NavMode");
    this->TrackLevelNames.AddDefaulted(7);
    this->CarSelectionLevelNames.AddDefaulted(1);
    this->UIManager = NULL;
    this->TrackEditorTrackManager = NULL;
}

void UTrackEditorContainerFsmState::OnModeSelectionChanged(const FName& InOldSelectionKey, const FName& InNewSelectionKey) {
}

void UTrackEditorContainerFsmState::OnEditModeChanged(const ETrackEditorEditModeEnum InOldEditMode, const ETrackEditorEditModeEnum InNewEditMode) {
}


