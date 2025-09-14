#include "IgnitionLeaderboardManager.h"

UIgnitionLeaderboardManager::UIgnitionLeaderboardManager() {
    this->LeaderboardServiceManager = NULL;
}

void UIgnitionLeaderboardManager::OnRecordUploaded(EIgnitionLeaderboardServiceResponse Response) {
}

void UIgnitionLeaderboardManager::OnGetLeaderboardData(EIgnitionLeaderboardServiceResponse Response, const TArray<FLeaderboardEntry>& LeaderboardData, int32 NumberOfRows) {
}

void UIgnitionLeaderboardManager::OnFriendsRetrieved(bool bSuccess, const FMileNetFriendsMap& Friends) {
}

void UIgnitionLeaderboardManager::OnAdditionalDataRetrieved(EIgnitionLeaderboardServiceResponse Response, const TArray<FString>& UserDownloadedContent) {
}

void UIgnitionLeaderboardManager::OnAdditionalDataFromRanksRetrieved(EIgnitionLeaderboardServiceResponse Response, const TArray<FString>& UserIds, const TArray<FString>& UserDownloadedContent) {
}

UIgnitionLeaderboardServiceManager* UIgnitionLeaderboardManager::GetLeaderboardServiceManager() const {
    return NULL;
}


