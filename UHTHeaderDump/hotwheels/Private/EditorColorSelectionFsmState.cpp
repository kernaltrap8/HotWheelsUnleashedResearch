#include "EditorColorSelectionFsmState.h"

UEditorColorSelectionFsmState::UEditorColorSelectionFsmState() {
    this->NavigationButtons.AddDefaulted(2);
    this->SelectNavigationButton = TEXT("Select");
    this->BackNavigationButton = TEXT("Back");
    this->ProceedTransition = TEXT("Proceed");
    this->AreaToColor = EProjectionEditorAreaToEdit::CHASSIS;
    this->MenuSceneManager = NULL;
    this->UIPlayerController = NULL;
    this->GameProjectionManager = NULL;
}


