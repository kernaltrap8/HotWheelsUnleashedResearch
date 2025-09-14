#include "IgnitionQualityModeManager.h"

UIgnitionQualityModeManager::UIgnitionQualityModeManager() {
    this->AlternativeModeIs60FPS = false;
}

bool UIgnitionQualityModeManager::IsAlternativeModeActivated() {
    return false;
}

bool UIgnitionQualityModeManager::IsAlternative60FPSModeActivated() {
    return false;
}

UIgnitionQualityModeManager* UIgnitionQualityModeManager::GetInstance() {
    return NULL;
}

void UIgnitionQualityModeManager::ActivateAlternativeMode(bool Active, bool RestorePrevConfiguration) {
}


