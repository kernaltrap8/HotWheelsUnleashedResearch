#include "LiveryRemoteGameDataManager.h"
#include "LiveryRemoteGameData.h"

ULiveryRemoteGameDataManager::ULiveryRemoteGameDataManager() {
    this->RemoteGameDataClass = ULiveryRemoteGameData::StaticClass();
}

void ULiveryRemoteGameDataManager::OnDownloadCachedContentResponse(int32 StatusCodeResponse, const TArray<FString>& RequiredIds, const TArray<FIgnitionRemoteFile>& DownloadedFiles, FBPDelegateHandle CallId) {
}


