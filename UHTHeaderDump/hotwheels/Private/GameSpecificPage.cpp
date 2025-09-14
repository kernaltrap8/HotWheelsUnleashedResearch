#include "GameSpecificPage.h"

UGameSpecificPage::UGameSpecificPage() {
    this->bIsFocusable = true;
    this->ButtonsListWidget = NULL;
    this->NavigationBar = NULL;
    this->NavigationBarManager = NULL;
    this->AutomaticEnterAnimation = NULL;
}

void UGameSpecificPage::OnListButtonFocused(const UGameSpecificButtonUserWidget* InButton) {
}

void UGameSpecificPage::OnListButtonClicked(const UGameSpecificButtonUserWidget* InButton) {
}


