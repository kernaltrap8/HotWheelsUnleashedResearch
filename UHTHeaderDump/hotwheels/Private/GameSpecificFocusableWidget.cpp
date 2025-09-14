#include "GameSpecificFocusableWidget.h"

UGameSpecificFocusableWidget::UGameSpecificFocusableWidget() {
    this->CurrentFocusAnimation = NULL;
    this->CurrentUnfocusAnimation = NULL;
    this->DefaultFocusAnimation = NULL;
    this->DefaultUnfocusAnimation = NULL;
    this->bFocusOnHover = false;
    this->ListElementsSeparator = NULL;
    this->AnimatedWidget = NULL;
    this->EnterAnimation = NULL;
}

void UGameSpecificFocusableWidget::SetFocusOnHover(bool bSetFocusOnHover) {
}



void UGameSpecificFocusableWidget::PlayEnterAnimation_Implementation() {
}


