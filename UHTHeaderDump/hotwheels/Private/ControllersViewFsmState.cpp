#include "ControllersViewFsmState.h"

UControllersViewFsmState::UControllersViewFsmState() {
    this->ControllersViewPageClass = NULL;
    this->SplitScreenBackroundPageClass = NULL;
    this->SplitScreenOverlaypageClass = NULL;
    this->SplitScreenBackLabel = TEXT("BackFromSplitScreen");
    this->BackNavigationButtonSplitScreenId = TEXT("Back_SplitScreenControllersView");
    this->BackReadyNavigationButtonSplitScreenId = TEXT("Back_ReadyControllersView");
    this->ReadyButtonId = TEXT("ControllersViewReady");
    this->CurrentPage = NULL;
    this->SplitScreenOverlayPage = NULL;
    this->UIPlayerController = NULL;
    this->GameWaitComponent = NULL;
    this->MenuSceneManager = NULL;
    this->Background = NULL;
}

void UControllersViewFsmState::OnNavBarInteraction(const FName& ButtonId) {
}

void UControllersViewFsmState::OnAllPlayerReady() {
}


