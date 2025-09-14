#include "IgnitionComponentsStateManager.h"

UIgnitionComponentsStateManager::UIgnitionComponentsStateManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bEnableServices = true;
    this->bIncludeComponentSubClasses = true;
    this->bIncludeRootComponent = false;
    this->bIncludeSelf = false;
    this->bIncludeEditorOnlyComponents = false;
}

void UIgnitionComponentsStateManager::Reset() {
}

void UIgnitionComponentsStateManager::ApplyComponentsStateChange(bool bApplyChanges) {
}


