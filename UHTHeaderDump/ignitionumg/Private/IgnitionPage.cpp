#include "IgnitionPage.h"

UIgnitionPage::UIgnitionPage() {
    this->AddFocusPanel = true;
    this->NavigationHistoryHelper = NULL;
}

void UIgnitionPage::UnregisterHistoryPanel() {
}

bool UIgnitionPage::RestoreHistoryFocus() {
    return false;
}

void UIgnitionPage::RegisterHistoryPanel(UWidget* PanelWidget, int32 DefaultStartIndex) {
}

void UIgnitionPage::OnPageTransitionCompleted() {
}



void UIgnitionPage::ClearNavigationHistory() {
}


