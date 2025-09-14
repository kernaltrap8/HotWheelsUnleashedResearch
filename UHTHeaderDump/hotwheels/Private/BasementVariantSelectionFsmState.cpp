#include "BasementVariantSelectionFsmState.h"

UBasementVariantSelectionFsmState::UBasementVariantSelectionFsmState() {
    this->NavigationButtons.AddDefaulted(2);
    this->ToColorSelectionTransition = TEXT("CustomizeColor");
    this->ToWallsTransition = TEXT("BackToWalls");
    this->ToRacingSeasonTransition = TEXT("RacingSeason");
    this->SelectVariantNavButton = TEXT("Select");
    this->BuyVariantNavButton = TEXT("Buy");
    this->BuyDLCVariantNavButton = TEXT("DLCShop");
    this->VisitRacingSeasonNavButton = TEXT("RacingSeasonPage");
    this->ColorPickNavButton = TEXT("CustomizeColor");
    this->ResetNavButton = TEXT("ResetSlot");
    this->bOpenDLCOnSelection = true;
    this->PageClass = NULL;
    this->Page = NULL;
}

void UBasementVariantSelectionFsmState::OnSlotConfirmed(const UItemModel* InSelectedSlot, const FName& InHoldAction) {
}

void UBasementVariantSelectionFsmState::OnSlotChanged(const UItemModel* InOldSlotModel, const UItemModel* InNewSlotModel) {
}

void UBasementVariantSelectionFsmState::OnNavBarButtonInteraction(const FName& ButtonId) {
}


