#include "DownloadOnlineLiveriesInitializationCondition.h"

UDownloadOnlineLiveriesInitializationCondition::UDownloadOnlineLiveriesInitializationCondition() {
}

void UDownloadOnlineLiveriesInitializationCondition::OnGetHeadersReplyReceived(int32 InStatusCodeResponse, const TArray<FString>& InDownloadedIds, const TArray<FString>& InNotDownloadedIds, FBPDelegateHandle InCallId) {
}

void UDownloadOnlineLiveriesInitializationCondition::OnFilesDownloaded(int32 StatusCodeResponse, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId) {
}


