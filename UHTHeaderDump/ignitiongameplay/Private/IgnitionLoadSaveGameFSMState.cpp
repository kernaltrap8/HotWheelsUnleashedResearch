#include "IgnitionLoadSaveGameFSMState.h"

UIgnitionLoadSaveGameFSMState::UIgnitionLoadSaveGameFSMState() {
}

void UIgnitionLoadSaveGameFSMState::StoreSaveGame_Implementation(UIgnitionSaveGame* SaveGame) const {
}

void UIgnitionLoadSaveGameFSMState::OnLoadDone(ESaveOperationResult OperationResult, UIgnitionSaveGame* SaveGame, const FString& InSlotName) {
}

ESaveOperationResult UIgnitionLoadSaveGameFSMState::GetLastOperationResult() {
    return ESaveOperationResult::Disabled;
}


