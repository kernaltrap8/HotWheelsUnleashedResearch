#include "VideoSettingsManager.h"

UVideoSettingsManager::UVideoSettingsManager() {
    this->PresetsDataTable = NULL;
    this->DefaultDLSSEnabledValue = TEXT("Auto");
    this->DefaultDLSSDisabledValue = TEXT("OFF");
    this->ForcedAntialiasValueForDLSS = TEXT("0");
    this->ForcedResolutionScaleValueForDLSS = TEXT("100");
    this->ForcedAntialiasValueForFSR = TEXT("6");
    this->VideoOptions = NULL;
}

FVideoSettings UVideoSettingsManager::GetDefaultsValues(bool bUpdateDLSS) {
    return FVideoSettings{};
}

void UVideoSettingsManager::ApplyWindowSettings() {
}

void UVideoSettingsManager::ApplyVideoOptions() {
}


