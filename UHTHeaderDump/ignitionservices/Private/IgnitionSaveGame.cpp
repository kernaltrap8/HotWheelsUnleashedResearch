#include "IgnitionSaveGame.h"

UIgnitionSaveGame::UIgnitionSaveGame() {
    this->CurrentMajorVersion = 0;
    this->CurrentMinorVersion = 0;
    this->SavedMajorVersion = 0;
    this->SavedMinorVersion = 0;
    this->CurrentMinimumMinorVersion = 0;
    this->SavedMinimumMinorVersion = 0;
}

void UIgnitionSaveGame::ProcessAfterLoad_Implementation(const UObject* WorldContextObject) const {
}

void UIgnitionSaveGame::PrepareBeforeSave_Implementation(const UObject* WorldContextObject) {
}

bool UIgnitionSaveGame::NewVersionRequired() const {
    return false;
}

bool UIgnitionSaveGame::DoesMajorVersionMatch() const {
    return false;
}


