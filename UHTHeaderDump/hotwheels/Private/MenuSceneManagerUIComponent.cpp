#include "MenuSceneManagerUIComponent.h"

UMenuSceneManagerUIComponent::UMenuSceneManagerUIComponent() {
    this->SceneManagerMode = EGameMenuSceneManagerMode::Idle;
    this->CustomizationDelay = 0.50f;
    this->bSetManipMode = false;
    this->SingleScreenLoadingOverlay = NULL;
    this->LoadingOverlay = NULL;
    this->MenuSceneManager = NULL;
}

void UMenuSceneManagerUIComponent::OnSelectionChanged(const UItemModel* InOldSelectionModel, const UItemModel* InNewSelectionModel) {
}

void UMenuSceneManagerUIComponent::OnModelRefreshed(const UItemModel* InItemModel) {
}

void UMenuSceneManagerUIComponent::OnMenuSceneManagerGenericEvent(EGameMenuSceneManagerMode Mode, int32 PlayCntrlIdx, EGameMenuSceneGenericEvent Event) {
}


