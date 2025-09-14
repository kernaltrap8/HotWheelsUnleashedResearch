#include "GameSpecificTextEntryButton.h"

UGameSpecificTextEntryButton::UGameSpecificTextEntryButton() {
    this->CurrentFocusAnimation = NULL;
    this->CurrentUnfocusAnimation = NULL;
    this->DefaultFocusAnimation = NULL;
    this->DefaultUnfocusAnimation = NULL;
    this->LockedFocusAnimation = NULL;
    this->LockedUnfocusAnimation = NULL;
    this->EnterEditTextModeAnimation = NULL;
    this->ExitEditTextModeAnimation = NULL;
    this->EnterAnimation = NULL;
}



void UGameSpecificTextEntryButton::PlayEnterAnimation_Implementation() {
}



