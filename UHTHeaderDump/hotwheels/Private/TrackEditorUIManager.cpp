#include "TrackEditorUIManager.h"

UTrackEditorUIManager::UTrackEditorUIManager() {
    this->RemoveJoinDialogID = TEXT("TRACK-EDITOR_DIALOG_MODIFY-JOIN");
    this->RemoveSplitDialogID = TEXT("TRACK-EDITOR_DIALOG_MODIFY-SPLIT");
    this->TutorialDialogClass = NULL;
    this->Page = NULL;
    this->FirstSelectionModel = NULL;
    this->ConfirmDialog = NULL;
    this->TutorialDialog = NULL;
}

void UTrackEditorUIManager::ShowNextTutorialDialog(bool bNeedsRestoreFocus, bool bRestoreFirsFocus) {
}

void UTrackEditorUIManager::OnTrackEditorNavigationChanged(EUINavigation InNavigation) {
}

void UTrackEditorUIManager::OnSelectionConfirmed(const UItemModel* InSelectedModel, const FName& InHoldAction) {
}

void UTrackEditorUIManager::OnSelectionChanged(const UItemModel* InOldSelectionModel, const UItemModel* InNewSelectionModel) {
}

void UTrackEditorUIManager::OnSelectionCategoryChanged(const FName& InOldSelectionCategory, const FName& InNewSelectionCategory) {
}

void UTrackEditorUIManager::OnOptionInteraction(ETrackEditorInput InCommand) {
}

void UTrackEditorUIManager::OnNavigationButtonInteraction(const FName& InButtonId) {
}

void UTrackEditorUIManager::OnModeSelectionChanged(const FName& InOldSelection, const FName& InNewSelection) {
}

void UTrackEditorUIManager::OnInputTypeChanged(ETrackEditorInputType InNewInputType) {
}


