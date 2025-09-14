#include "GameSpecificToggleSwitchView.h"

UGameSpecificToggleSwitchView::UGameSpecificToggleSwitchView() {
    this->RumbleKeys.AddDefaulted(3);
    this->bFocusOnHover = false;
    this->CurrentFocusAnimation = NULL;
    this->CurrentUnfocusAnimation = NULL;
    this->EnterAnimation = NULL;
    this->DefaultFocusAnimation = NULL;
    this->DefaultUnfocusAnimation = NULL;
    this->LockedFocusAnimation = NULL;
    this->LockedUnfocusAnimation = NULL;
}

void UGameSpecificToggleSwitchView::SetFocusOnHover(bool bSetFocusOnHover) {
}


void UGameSpecificToggleSwitchView::PlayEnterAnimation_Implementation() {
}




