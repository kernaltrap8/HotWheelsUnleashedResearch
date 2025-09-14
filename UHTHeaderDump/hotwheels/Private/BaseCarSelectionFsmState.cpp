#include "BaseCarSelectionFsmState.h"

UBaseCarSelectionFsmState::UBaseCarSelectionFsmState() {
    this->PageClass = NULL;
    this->bAreCarUpgradesAllowed = false;
    this->AddToFavouritesNavigationButtonId = TEXT("AddToFavouritesVehicles");
    this->RemoveFromFavouritesNavigationButtonId = TEXT("RemoveFromFavouritesVehicles");
    this->BackNavigationButtonId = TEXT("Back");
    this->BackNavigationButtonSplitScreenId = TEXT("Back_SplitScreenCarSelection");
    this->FilterButtonId = TEXT("Filters");
    this->SplitScreenFilterButtonId = TEXT("SplitScreenFilters");
    this->SelectButtonId = TEXT("Select");
    this->RacingSeasonNavigationButtonId = TEXT("RacingSeason");
    this->ChangeLiveryNavigationButtonId = TEXT("ChangeLivery");
    this->BlindShopNavigationButtonId = TEXT("BlindShop");
    this->TimeShopNavigationButtonId = TEXT("TimeShop");
    this->DLCShopNavigationButtonId = TEXT("DLCShop");
    this->ApplyAndExitButtonId = TEXT("ApplyAndExit");
    this->BackTransition = TEXT("Back");
    this->ProceedTransition = TEXT("Proceed");
    this->ChangeLiveryTransition = TEXT("ChangeLivery");
    this->BlindShopTransition = TEXT("BlindShop");
    this->TimeShopTransition = TEXT("TimeShop");
    this->DLCShopTransition = TEXT("DLCShop");
    this->RacingSeasonTransition = TEXT("ToRacingSeason");
    this->CustomizationDelay = 0.50f;
    this->PopUpClass = NULL;
    this->FiltersDialogClass = NULL;
    this->FilterDialogLayerID = TEXT("OptionFiltersDialog");
    this->OptionLabels.AddDefaulted(4);
    this->OptionTypes.AddDefaulted(1);
    this->bIsPlaygoLimited = false;
    this->Page = NULL;
    this->MenuSceneManager = NULL;
    this->bSceneManagerCleanupOnExit = true;
    this->UIPlayerController = NULL;
    this->DefaultSelectedModel = NULL;
    this->FiltersDialog = NULL;
    this->bShowNotObtainedVehicles = true;
    this->bShowNotCustomizableVehicles = true;
    this->bShowAppliedLiveries = true;
    this->PopOverlay = NULL;
}

void UBaseCarSelectionFsmState::SortBySpeed(TArray<UItemModel*>& InModels) {
}

void UBaseCarSelectionFsmState::SortBySerialNumber(TArray<UItemModel*>& InModels) {
}

void UBaseCarSelectionFsmState::SortByManeuverability(TArray<UItemModel*>& InModels) {
}

void UBaseCarSelectionFsmState::SortByBrakes(TArray<UItemModel*>& InModels) {
}

void UBaseCarSelectionFsmState::SortByAny(TArray<UItemModel*>& InModels) {
}

void UBaseCarSelectionFsmState::SortByAcceleration(TArray<UItemModel*>& InModels) {
}

void UBaseCarSelectionFsmState::OnVehicleConfirmed(const UItemModel* InSelectedVehicleModel, const FName& InHoldAction) {
}

void UBaseCarSelectionFsmState::OnVehicleChanged(const UItemModel* InOldVehicleModel, const UItemModel* InNewVehicleModel) {
}

void UBaseCarSelectionFsmState::OnOptionLogicDataChanged() {
}

void UBaseCarSelectionFsmState::OnNavBarInteraction(const FName& NavButtonId) {
}

void UBaseCarSelectionFsmState::FilterData(FCarSelectionFilterDataContainer& DataLogicContainer) {
}


