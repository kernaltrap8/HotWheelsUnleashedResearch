#include "GameSpecificGameInstance.h"

UGameSpecificGameInstance::UGameSpecificGameInstance() {
    this->GameConstants = NULL;
    this->CareerConstants = NULL;
    this->InvalidIntentOverlayClass = NULL;
    this->InvalidIntentOverlayWidget = NULL;
    this->SettingsManager = NULL;
    this->MilenetDataRetriever = NULL;
    this->CustomTrackRemoteDataManager = NULL;
    this->ProjectionDataManagerClass = NULL;
    this->ProjectionSetManagerClass = NULL;
}

void UGameSpecificGameInstance::OnWindowDeactivated() {
}

void UGameSpecificGameInstance::OnWindowActivated() {
}

void UGameSpecificGameInstance::OnTerminate() {
}

USettingsManager* UGameSpecificGameInstance::GetSettingsManager() {
    return NULL;
}

UGameSpecificGameInstance* UGameSpecificGameInstance::GetGameSpecificGameInstance(const UObject* WorldContextObject) {
    return NULL;
}


