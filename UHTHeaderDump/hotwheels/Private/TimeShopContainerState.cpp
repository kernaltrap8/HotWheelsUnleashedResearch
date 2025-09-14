#include "TimeShopContainerState.h"

UTimeShopContainerState::UTimeShopContainerState() {
    this->UIPlayerController = NULL;
    this->PackCountdownOverlayClass = NULL;
    this->PackCountdownOverlayLayer = TEXT("TimeShopPackCountdownOverlay");
    this->LabelForceSaveOnRefresh = TEXT("ForceSaveOnRefresh");
    this->DialogClass = NULL;
    this->PackCountdownOverlayWidget = NULL;
    this->ConfirmExitTimeRefreshDialog = NULL;
}

void UTimeShopContainerState::OnTimeShopRefreshed() {
}


