#include "NavigationHistoryHelper.h"

UNavigationHistoryHelper::UNavigationHistoryHelper() {
    this->DefaultIndex = 0;
}

void UNavigationHistoryHelper::UnregisterPanel() {
}

bool UNavigationHistoryHelper::RestoreFocus() {
    return false;
}

void UNavigationHistoryHelper::RegisterPanel(FName NavigationHistoryName, UWidget* ContainerWidget, int32 DefaultStartIndex) {
}

void UNavigationHistoryHelper::OnWidgetFocusReceived(const UIgnitionFocusableWidget* FocusableWidget) {
}

bool UNavigationHistoryHelper::HasNavigationHistory() {
    return false;
}

int32 UNavigationHistoryHelper::GetNavigationHistory() {
    return 0;
}

void UNavigationHistoryHelper::ClearNavigationHistory() {
}


