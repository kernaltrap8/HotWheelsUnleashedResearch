#include "CustomTrackRemoteDataManager.h"
#include "CustomTrackRemoteData.h"

UCustomTrackRemoteDataManager::UCustomTrackRemoteDataManager() {
    this->RemoteGameDataClass = UCustomTrackRemoteData::StaticClass();
    this->UGCTrackScoreConfigurationKey = TEXT("Default");
}


