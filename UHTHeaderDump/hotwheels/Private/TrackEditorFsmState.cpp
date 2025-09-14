#include "TrackEditorFsmState.h"

UTrackEditorFsmState::UTrackEditorFsmState() {
    this->StateBehaviors.AddDefaulted(1);
    this->TrackEditorMode = ETrackEditorEditModeEnum::TrackEditorEditMode_NONE;
    this->SelectionType = ETrackEditorSelectionType::NO_SELECTION;
    this->StartTransition = TEXT("Start");
    this->DEBUG_Transition = TEXT("Navigation");
    this->TrackEditorTrackManager = NULL;
    this->TrackEditorInputManager = NULL;
    this->UIManager = NULL;
}

void UTrackEditorFsmState::UpdateTutorialState() {
}

void UTrackEditorFsmState::OnTrackRebuilt(bool bIsEditing) {
}

void UTrackEditorFsmState::OnSelectionConfirmed(const UItemModel* InSelectedModel, const FName& InHoldAction) {
}

void UTrackEditorFsmState::OnSelectionChanged(const UItemModel* InOldSelectionModel, const UItemModel* InNewSelectionModel) {
}

void UTrackEditorFsmState::OnSelectionCategoryChanged(const FName& InOldSelectionCategory, const FName& InNewSelectionCategory) {
}

void UTrackEditorFsmState::OnItemListInvalidated(ETrackEditorSelectionType InSelectionType, const TArray<FTrackEditorItem>& InSelectionItems, const FName& InDefaultSelectedKey) {
}

void UTrackEditorFsmState::OnInputCommand(ETrackEditorInput InputCommand) {
}

void UTrackEditorFsmState::OnCommandCompleted(const ETrackEditorInput& InCommand) {
}

void UTrackEditorFsmState::OnAllModulesRemoved() {
}


