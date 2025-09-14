#include "ProjectionEditorUserDataEntryFsmState.h"

UProjectionEditorUserDataEntryFsmState::UProjectionEditorUserDataEntryFsmState() {
    this->PageClass = NULL;
    this->SceneMode = EGameMenuSceneManagerMode::Idle;
    this->bTagsEnabled = false;
    this->EditorOperationType = EEditorLocalProjectOperationType::NoOperation;
    this->BackTransition = TEXT("Back");
    this->ProceedTransition = TEXT("Proceed");
    this->NoFreeSlotsTransition = TEXT("NoFreeSlots");
    this->NoFreeSlotsDialogConfirmResponse = EIgnitionDialogResponse::Ok;
    this->Page = NULL;
    this->ConfirmDialog = NULL;
    this->EditorsProjectManager = NULL;
}

void UProjectionEditorUserDataEntryFsmState::OnPageFocusTypeChanged(ESaveCustomTrackPageFocusType InFocusType) {
}

void UProjectionEditorUserDataEntryFsmState::OnButtonInteraction(const FName& InButtonId) {
}


