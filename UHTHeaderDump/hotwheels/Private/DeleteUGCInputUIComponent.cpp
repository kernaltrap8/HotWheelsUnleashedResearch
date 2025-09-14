#include "DeleteUGCInputUIComponent.h"

UDeleteUGCInputUIComponent::UDeleteUGCInputUIComponent() {
    this->UGCType = EUGCType::None;
    this->DeleteFailureDialogID = TEXT("DIALOG-OL_FAIL-UGC-DELETE");
    this->DeleteFailureRetryResponse = EIgnitionDialogResponse::Retry;
    this->bForceTransitionAfterDelete = false;
    this->ConfirmDialogClass = NULL;
    this->UseConfirmDialog = false;
    this->CurrentDialog = NULL;
    this->RemoteDataManager = NULL;
}

void UDeleteUGCInputUIComponent::OnDeleteEnded(int32 StatusCodeResponse, const FString& FileId) {
}


