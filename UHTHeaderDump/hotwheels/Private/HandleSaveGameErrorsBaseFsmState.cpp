#include "HandleSaveGameErrorsBaseFsmState.h"

UHandleSaveGameErrorsBaseFsmState::UHandleSaveGameErrorsBaseFsmState() {
    this->WaitDialogClass = NULL;
}

void UHandleSaveGameErrorsBaseFsmState::HandleSlotDeleted(ESaveOperationResult OperationResult, const FString& InSlotName) {
}


