#include "IgnitionSaveSaveGameFSMState.h"

UIgnitionSaveSaveGameFSMState::UIgnitionSaveSaveGameFSMState() {
    this->ErrorDialogClass = NULL;
    this->ErrorDialogId = TEXT("DIALOG_ERROR-AUTOSAVE");
}

UIgnitionSaveGame* UIgnitionSaveSaveGameFSMState::RetrieveSaveGame_Implementation() const {
    return NULL;
}

void UIgnitionSaveSaveGameFSMState::OnSaveDone(ESaveOperationResult OperationResult, const FString& InSlotName) {
}


