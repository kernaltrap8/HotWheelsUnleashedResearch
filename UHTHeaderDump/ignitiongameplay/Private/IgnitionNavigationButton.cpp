#include "IgnitionNavigationButton.h"

UIgnitionNavigationButton::UIgnitionNavigationButton() {
    this->NavigationIcon = NULL;
    this->NavigationIcon2 = NULL;
    this->NavigationIcon3 = NULL;
    this->NavigationIcon4 = NULL;
}

void UIgnitionNavigationButton::SetNavigationButtonConfiguration(const FButtonConfiguration& InButtonConfiguration, const FNavigationButtonConfiguration& InNavigationBarButtonConfiguration) {
}

void UIgnitionNavigationButton::OnNavBarInputReleased() {
}

void UIgnitionNavigationButton::OnNavBarInputPressed() {
}

void UIgnitionNavigationButton::InitializeNavigationBarButton(UIgnitionButton* InButton, UIgnitionTextBlock* InText, UNavigationDynamicIcon* InNavigationIcon, UNavigationDynamicIcon* InNavigationIcon2, UNavigationDynamicIcon* InNavigationIcon3, UNavigationDynamicIcon* InNavigationIcon4) {
}

UNavigationDynamicIcon* UIgnitionNavigationButton::GetNavigationIcon4() {
    return NULL;
}

UNavigationDynamicIcon* UIgnitionNavigationButton::GetNavigationIcon3() {
    return NULL;
}

UNavigationDynamicIcon* UIgnitionNavigationButton::GetNavigationIcon2() {
    return NULL;
}

UNavigationDynamicIcon* UIgnitionNavigationButton::GetNavigationIcon() {
    return NULL;
}


