#include "ButtonsListWidget.h"

UButtonsListWidget::UButtonsListWidget() {
    this->DefaultButtonsClass = NULL;
    this->ElementsEnterAnimationDelay = 0.00f;
    this->ButtonsContainer = NULL;
    this->EnterAnimation = NULL;
    this->EnterAnimationManager = NULL;
}

void UButtonsListWidget::PlayEnterAnimation_Implementation() {
}

void UButtonsListWidget::OnChildButtonFocused(UIgnitionButtonUserWidget* InButton, bool bHasFocus) {
}

void UButtonsListWidget::OnChildButtonClicked(UIgnitionButtonUserWidget* InButton) {
}


