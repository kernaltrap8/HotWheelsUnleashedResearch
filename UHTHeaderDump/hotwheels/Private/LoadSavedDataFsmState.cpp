#include "LoadSavedDataFsmState.h"

ULoadSavedDataFsmState::ULoadSavedDataFsmState() {
}

void ULoadSavedDataFsmState::MarkSlotAsNotExists(const FName& InSlotName) {
}

bool ULoadSavedDataFsmState::LoadSlotsHadFailed() {
    return false;
}

void ULoadSavedDataFsmState::HandleSaveGameExistsCheck(ESaveOperationResult OperationResult, bool bExists, const FString& InSlotName) {
}

void ULoadSavedDataFsmState::HandleLoadGameFromSlot(ESaveOperationResult OperationResult, UIgnitionSaveGame* SaveGame, const FString& InSlotName) {
}

TArray<FName> ULoadSavedDataFsmState::GetLoadSlotsNoExist() {
    return TArray<FName>();
}

TArray<FName> ULoadSavedDataFsmState::GetLoadSlotsNewVersionRequired() {
    return TArray<FName>();
}

TArray<FSlotLoadFailedResult> ULoadSavedDataFsmState::GetLoadSlotsFailed() {
    return TArray<FSlotLoadFailedResult>();
}


