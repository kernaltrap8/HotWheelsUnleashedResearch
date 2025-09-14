#include "IgnitionMenuSceneManager.h"

AIgnitionMenuSceneManager::AIgnitionMenuSceneManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CameraBlendTime = 0.50f;
}

bool AIgnitionMenuSceneManager::SetCurrentConfiguration(FName ConfigurationName, bool ForceLoadSceneElements) {
    return false;
}


FSceneConfiguration AIgnitionMenuSceneManager::GetSceneConfiguration(FName ConfigurationName) const {
    return FSceneConfiguration{};
}

FSceneConfiguration AIgnitionMenuSceneManager::GetCurrentSceneConfiguration() const {
    return FSceneConfiguration{};
}

ACameraActor* AIgnitionMenuSceneManager::GetCurrentCamera() {
    return NULL;
}

void AIgnitionMenuSceneManager::EnableWidgetComponents(bool bEnable) {
}


