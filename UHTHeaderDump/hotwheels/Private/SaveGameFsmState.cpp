#include "SaveGameFsmState.h"

USaveGameFsmState::USaveGameFsmState() {
}

bool USaveGameFsmState::SaveSlotsHadFailed() {
    return false;
}

void USaveGameFsmState::OnSaveDoneSpecific(ESaveOperationResult OperationResult, const FString& InSlotName) {
}

TArray<FSaveFailedResult> USaveGameFsmState::GetSaveSlotsFailed() {
    return TArray<FSaveFailedResult>();
}


