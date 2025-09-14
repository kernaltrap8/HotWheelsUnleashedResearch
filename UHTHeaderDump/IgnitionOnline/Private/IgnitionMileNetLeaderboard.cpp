#include "IgnitionMileNetLeaderboard.h"
#include "IgnitionLeaderboardRow.h"

UIgnitionMileNetLeaderboard::UIgnitionMileNetLeaderboard() {
    this->LeaderboardRowClass = UIgnitionLeaderboardRow::StaticClass();
    this->LeaderboardManager = NULL;
}

void UIgnitionMileNetLeaderboard::OnRecordUploaded(EIgnitionLeaderboardManagerResponse Response) {
}

void UIgnitionMileNetLeaderboard::OnLeaderboardRetrieved(EIgnitionLeaderboardManagerResponse Response) {
}

void UIgnitionMileNetLeaderboard::OnAdditionalDataFromRanksDownloaded(bool bSuccess, const TArray<FString>& UserIds, const TArray<FString>& UserDownloadedData) {
}

void UIgnitionMileNetLeaderboard::OnAdditionalDataDownloaded(bool bSuccess, const TArray<FString>& UserDownloadedData) {
}


