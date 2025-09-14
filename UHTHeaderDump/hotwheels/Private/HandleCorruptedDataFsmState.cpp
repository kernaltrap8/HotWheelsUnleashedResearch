#include "HandleCorruptedDataFsmState.h"

UHandleCorruptedDataFsmState::UHandleCorruptedDataFsmState() {
    this->Transition_Back = TEXT("Back");
    this->Transition_Retry = TEXT("Retry");
    this->Transition_Proceed = TEXT("Proceed");
    this->Dialog_ErrorSaveCorrupted = TEXT("DIALOG_ERROR-SAVE-CORRUPTED");
    this->Dialog_ConfirmDeleteSave = TEXT("DIALOG_CONFIRM-DELETE-SAVE");
}


