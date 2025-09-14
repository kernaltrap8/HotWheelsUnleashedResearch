#include "BasementSliderColorSelectionFsmState.h"

UBasementSliderColorSelectionFsmState::UBasementSliderColorSelectionFsmState() {
    this->NavigationButtons.AddDefaulted(2);
    this->SelectNavigationButton = TEXT("Select");
    this->PageClass = NULL;
    this->Page = NULL;
}

void UBasementSliderColorSelectionFsmState::OnSliderColorChanged(const FLinearColor& NewColor) {
}


