#include "BasementSlotSelectionFsmState.h"

UBasementSlotSelectionFsmState::UBasementSlotSelectionFsmState() {
    this->NavigationButtons.AddDefaulted(2);
    this->ResetNavButton = TEXT("ResetArea");
    this->WallsCategoryID = TEXT("Walls");
    this->ToWallSelectionTransition = TEXT("ToWallSelection");
    this->ToVariantSelectionTransition = TEXT("ToVariantSelection");
    this->PageClass = NULL;
    this->Page = NULL;
}

void UBasementSlotSelectionFsmState::OnSlotConfirmed(const UItemModel* InSelectedSlot, const FName& InHoldAction) {
}

void UBasementSlotSelectionFsmState::OnSlotChanged(const UItemModel* InOldSlotModel, const UItemModel* InNewSlotModel) {
}

void UBasementSlotSelectionFsmState::OnNavButtonInteraction(const FName& InButtonId) {
}

void UBasementSlotSelectionFsmState::OnAreaChanged() {
}


