#include "DownloadCustomTrackInitCondition.h"

UDownloadCustomTrackInitCondition::UDownloadCustomTrackInitCondition() {
    this->bIsServer = false;
    this->BasementEnvName = TEXT("Basement");
}

void UDownloadCustomTrackInitCondition::OnDownloadHeaderResponse(int32 StatusCodeResponse, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId) {
}

void UDownloadCustomTrackInitCondition::OnDownloadContentResponse(int32 StatusCodeResponse, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId) {
}


