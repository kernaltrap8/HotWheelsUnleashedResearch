#include "GameCameraManager.h"

AGameCameraManager::AGameCameraManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultModifiers.AddDefaulted(1);
    this->bIsInAnselSession = false;
}

bool AGameCameraManager::IsInAnselSession() {
    return false;
}


