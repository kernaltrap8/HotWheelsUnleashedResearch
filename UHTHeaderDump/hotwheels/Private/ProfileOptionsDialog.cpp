#include "ProfileOptionsDialog.h"

UProfileOptionsDialog::UProfileOptionsDialog() {
    this->ButtonListWidget = NULL;
    this->PlayerNameText = NULL;
    this->bShowCrossplayPlatformIcon = false;
    this->OptionConfiguration = NULL;
}


bool UProfileOptionsDialog::IsPlayerMuted() {
    return false;
}

void UProfileOptionsDialog::InitializeData(const UProfileOptionsConfiguration* InProfileOptionsConfiguration) {
}

void UProfileOptionsDialog::HandleOnButtonClicked(const UGameSpecificButtonUserWidget* InButton) {
}


