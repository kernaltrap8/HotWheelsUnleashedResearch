#include "UploadLiverySceneRefreshFsmState.h"

UUploadLiverySceneRefreshFsmState::UUploadLiverySceneRefreshFsmState() {
    this->ProceedTransition = TEXT("Proceed");
    this->SceneManagerMode = EGameMenuSceneManagerMode::CarSelection;
    this->SingleScreenLoadingOverlay = NULL;
    this->LoadingOverlay = NULL;
    this->MenuSceneManager = NULL;
}

void UUploadLiverySceneRefreshFsmState::OnMenuSceneManagerGenericEvent(EGameMenuSceneManagerMode Mode, int32 PlayCntrlIdx, EGameMenuSceneGenericEvent Event) {
}


