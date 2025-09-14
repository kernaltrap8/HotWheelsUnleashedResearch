#include "EditorAreaSelectionState.h"

UEditorAreaSelectionState::UEditorAreaSelectionState() {
    this->NavbarAction = TEXT("NavBar");
    this->SaveParam = TEXT("Save");
    this->ExitParam = TEXT("Exit");
    this->ExitDialogId = TEXT("DIALOG_EDITOR-EXIT-CONFIRM");
    this->DialogChoiceSave = TEXT("COMMON_SAVE");
    this->DialogChoiceExitWithoutSave = TEXT("COMMON_EXIT-WITHOUT-SAVE");
}


