#include "BaseProfileItemSelectionFsmState.h"

UBaseProfileItemSelectionFsmState::UBaseProfileItemSelectionFsmState() {
    this->PageClass = NULL;
    this->ProfilePersonalizationType = EProfilePersonalizationType::Tag;
    this->SelectNavigationButtonId = TEXT("Select");
    this->BackNavigationButtonId = TEXT("Back");
    this->DLCShopNavigationButtonId = TEXT("DLCShop");
    this->RacingSeasonNavigationButtonId = TEXT("RacingSeason");
    this->ProceedTransition = TEXT("Proceed");
    this->BackTransition = TEXT("Back");
    this->RacingSeasonTransition = TEXT("ToRacingSeason");
    this->UIPlayerController = NULL;
    this->Page = NULL;
    this->DefaultSelectedModel = NULL;
    this->MenuSceneManager = NULL;
}

void UBaseProfileItemSelectionFsmState::OnNavBarInteraction(const FName& ButtonId) {
}

void UBaseProfileItemSelectionFsmState::OnItemConfirmed(const UItemModel* InSelectedModel, const FName& InHoldAction) {
}

void UBaseProfileItemSelectionFsmState::OnItemChanged(const UItemModel* InOldModel, const UItemModel* InNewModel) {
}


