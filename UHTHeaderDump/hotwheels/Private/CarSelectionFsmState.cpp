#include "CarSelectionFsmState.h"

UCarSelectionFsmState::UCarSelectionFsmState() {
    this->OptionLabels.AddDefaulted(4);
    this->OptionTypes.AddDefaulted(1);
    this->SplitScreenReadyDialogClass = NULL;
    this->SplitScreenDialogLayerID = TEXT("OptionFiltersDialog");
    this->SplitScreenPageClass = NULL;
    this->SplitScreenBackroundPageClass = NULL;
    this->SplitScreenOverlaypageClass = NULL;
    this->SplitScreenBackLabel = TEXT("BackToControllerSelection");
    this->SplitScreenOverlayPage = NULL;
    this->ReadyDialog = NULL;
    this->SingleScreenLoadingOverlay = NULL;
    this->SplitScreenLoadingOverlay = NULL;
    this->LoadingOverlay = NULL;
    this->Background = NULL;
}

void UCarSelectionFsmState::OnAllPlayerHasACarSelected() {
}


