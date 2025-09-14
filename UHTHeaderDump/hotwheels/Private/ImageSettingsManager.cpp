#include "ImageSettingsManager.h"

UImageSettingsManager::UImageSettingsManager() {
    this->ConsoleDefaultHDRValue = 0;
}

FImageSettings UImageSettingsManager::GetDefaultsValues() {
    return FImageSettings{};
}

void UImageSettingsManager::ApplyWindowSettings() {
}

void UImageSettingsManager::ApplyImageOptions() {
}


