#include "UploadItemFsmState.h"

UUploadItemFsmState::UUploadItemFsmState() {
    this->PageClass = NULL;
    this->NoFreeSlotsTransition = TEXT("NoFreeSlots");
    this->BackTransition = TEXT("Back");
    this->ProceedTransition = TEXT("Proceed");
    this->RetryTransition = TEXT("RetryUpload");
    this->MinSecondsWaiting = 30.00f;
    this->ErrorDialogRetryResponse = EIgnitionDialogResponse::Retry;
    this->FileExistsDialogID = TEXT("DIALOG_ERROR-NAME-EXISTS");
    this->NoSlotDialogID = TEXT("DIALOG_ERROR-NO-EMPTY-SLOT");
    this->NoSpaceDialogID = TEXT("DIALOG-OL_MILENET-NOT-ENOUGH-SPACE-ERROR_PARAM");
    this->NoSpaceDialogIDNoParam = TEXT("DIALOG-OL_MILENET-NOT-ENOUGH-SPACE-ERROR");
    this->ShareFailedDialogID = TEXT("DIALOG-OL_FAIL-UGC-SHARE_PARAM");
    this->ShareFailedDialogIDNoParam = TEXT("DIALOG-OL_FAIL-UGC-SHARE");
    this->ShareSucceededDialogID = TEXT("DIALOG-OL_UGC-SHARED-SUCCESSFULLY-NO-SUGGESTION");
    this->InvalidNameDialogID = TEXT("DIALOG_ERROR-INVALID-UGC-NAME");
    this->NetworkParam = TEXT("ERROR-CODE_PARAM");
    this->Page = NULL;
    this->RemoteDataManager = NULL;
    this->CurrentDialog = NULL;
}

void UUploadItemFsmState::OnPageFocusTypeChanged(ESaveCustomTrackPageFocusType InFocusType) {
}

void UUploadItemFsmState::OnMessageSanitizerResponse(bool bSuccess, const FString& Sanitized) {
}

void UUploadItemFsmState::OnItemUploaded(int32 StatusCodeResponse, const FString& UniqueName, const FString& FileId) {
}

void UUploadItemFsmState::OnItemCountReceived(int32 StatusCodeResponse, const TArray<FString>& BrowsedIds, int32 TotalNum, FBPDelegateHandle CallId) {
}

void UUploadItemFsmState::OnButtonInteraction(const FName& InButtonId) {
}


