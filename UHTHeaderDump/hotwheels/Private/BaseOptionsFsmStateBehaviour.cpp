#include "BaseOptionsFsmStateBehaviour.h"

UBaseOptionsFsmStateBehaviour::UBaseOptionsFsmStateBehaviour() {
    this->bGetAllOptionsFromTypes = false;
    this->bUpdateConstraintsOnLoad = true;
    this->bUpdateConstraintsOnRestore = true;
    this->bUpdateConstraintsOnChange = true;
    this->OptionsPage = NULL;
    this->bAlwaysSave = false;
    this->ActionString = TEXT("NavBar");
    this->SaveActionParameter = TEXT("SaveAndBack");
    this->RestoreActionParameter = TEXT("Restore");
    this->bShowRestoreDialog = false;
    this->RestoreDialogId = TEXT("DIALOG_RESET-TO-DEFAULT");
    this->bResetFocusOnRestore = true;
    this->bShowEditableTextNavBarButton = false;
    this->bNeedsExitCleanup = false;
    this->RestoreDialog = NULL;
}

void UBaseOptionsFsmStateBehaviour::OnValuePrev(FUIOptionConfiguration CurrentOption) {
}

void UBaseOptionsFsmStateBehaviour::OnValueNext(FUIOptionConfiguration CurrentOption) {
}

void UBaseOptionsFsmStateBehaviour::OnTextOptionChanged(const FName& InCurrentOption) {
}

void UBaseOptionsFsmStateBehaviour::OnPageOptionFocused(const FUIOptionConfiguration InCurrentOption) {
}

void UBaseOptionsFsmStateBehaviour::OnInputActionOptionChanged(const FName& InCurrentOption) {
}

void UBaseOptionsFsmStateBehaviour::HandleRestoreDefaults(EIgnitionDialogResponse Response) {
}


