#include "ScrollListHeaderButton.h"

UScrollListHeaderButton::UScrollListHeaderButton() {
    this->bShowListOnEnter = true;
    this->ToggleButton = NULL;
    this->ListWidget = NULL;
}

void UScrollListHeaderButton::ToggleList(UIgnitionButtonUserWidget* Button) {
}


void UScrollListHeaderButton::SetupListWidget(UPanelWidget* InListWidget) {
}



void UScrollListHeaderButton::HandleButtonFocusReceived(const UIgnitionFocusableWidget* FocusableWidget) {
}

void UScrollListHeaderButton::HandleButtonFocusLost(const UIgnitionFocusableWidget* FocusableWidget) {
}


