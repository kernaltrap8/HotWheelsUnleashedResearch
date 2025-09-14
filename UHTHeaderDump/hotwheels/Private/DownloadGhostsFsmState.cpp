#include "DownloadGhostsFsmState.h"

UDownloadGhostsFsmState::UDownloadGhostsFsmState() {
    this->ProceedTransition = TEXT("Proceed");
    this->BackTransition = TEXT("Back");
    this->DownloadErrorId = TEXT("DIALOG-OL_ERROR-DOWNLOAD-GHOST-FAIL-NO-SUGGESTION");
    this->GhostChangedErrorId = TEXT("DIALOG-OL_ERROR-GHOST-TIME-CHANGED_PARAM");
    this->GhostNotPresentErrorId = TEXT("DIALOG-OL_ERROR-GHOST-NOT-AVAILABLE");
    this->RemoteDataManager = NULL;
    this->DownloadGhostComponent = NULL;
    this->CurrentLeaderbaord = NULL;
    this->PleaseWaitDialog = NULL;
}

void UDownloadGhostsFsmState::OnPageRetrieved(bool bSuccess) {
}

void UDownloadGhostsFsmState::OnDownloadGhostDataCompleted(bool bSuccess) {
}

void UDownloadGhostsFsmState::OnBestGhostRowRetrieved(int32 InErrorCodeResponse, UGameLeaderboardRow* InLeaderboardRow, const FIgnitionGhostData& InGhostData, bool bInHasValidGhost, const FBPDelegateHandle& InCallId) {
}


