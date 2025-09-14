#include "SwitchTabWidget.h"

USwitchTabWidget::USwitchTabWidget() {
    this->ButtonClass = NULL;
    this->ButtonFillerClass = NULL;
    this->ButtonsNumberPreview = 0;
    this->bCircular = false;
    this->ElementsEnterAnimationDelay = 0.00f;
    this->bCanHandleInput = true;
    this->LeftButton = NULL;
    this->RightButton = NULL;
    this->Container = NULL;
    this->EnterAnimation = NULL;
    this->EnterAnimationManager = NULL;
}

void USwitchTabWidget::PlayEnterAnimation_Implementation() {
}

void USwitchTabWidget::OnSwitchButtonClicked(UIgnitionButtonUserWidget* Button) {
}

void USwitchTabWidget::OnContainerRefreshed_Implementation() {
}

void USwitchTabWidget::HandleChildButtonClicked(UIgnitionButtonUserWidget* Button) {
}


