#include "BasementWallSelectionFsmState.h"

UBasementWallSelectionFsmState::UBasementWallSelectionFsmState() {
    this->NavigationButtons.AddDefaulted(2);
    this->ToVariantSelectionTransition = TEXT("Proceed");
    this->ResetNavButton = TEXT("ResetArea");
    this->PageClass = NULL;
    this->Page = NULL;
}

void UBasementWallSelectionFsmState::OnSlotConfirmed(const UItemModel* InSelectedSlot, const FName& InHoldAction) {
}

void UBasementWallSelectionFsmState::OnSlotChanged(const UItemModel* InOldSlotModel, const UItemModel* InNewSlotModel) {
}

void UBasementWallSelectionFsmState::OnNavButtonInteraction(const FName& InButtonId) {
}


