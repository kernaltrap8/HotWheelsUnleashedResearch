#include "SyncLeaderboardTimeFsmState.h"

USyncLeaderboardTimeFsmState::USyncLeaderboardTimeFsmState() {
    this->PleaseWaitDialogClass = NULL;
    this->ProceedTransition = TEXT("Proceed");
    this->ErrorTransition = TEXT("Error");
    this->UploadTransition = TEXT("Upload");
    this->Leaderboard = NULL;
    this->PleaseWaitDialog = NULL;
}

void USyncLeaderboardTimeFsmState::OnPlayerRowRetrieved(bool bSuccess) {
}


