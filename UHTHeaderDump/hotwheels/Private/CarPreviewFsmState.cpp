#include "CarPreviewFsmState.h"

UCarPreviewFsmState::UCarPreviewFsmState() {
    this->PageClass = NULL;
    this->SingleScreenLoadingOverlay = NULL;
    this->SceneMode = EGameMenuSceneManagerMode::Idle;
    this->ContinueNavigationButtonId = TEXT("Continue");
    this->BackNavigationButtonId = TEXT("Back");
    this->ProceedTransition = TEXT("Proceed");
    this->BackTransition = TEXT("Back");
    this->UIPlayerController = NULL;
    this->Page = NULL;
    this->LoadingOverlay = NULL;
    this->bSkipCarCustomization = false;
    this->MenuSceneManager = NULL;
    this->CurrentItemModel = NULL;
}

void UCarPreviewFsmState::OnNavBarInteraction(const FName& ButtonId) {
}


