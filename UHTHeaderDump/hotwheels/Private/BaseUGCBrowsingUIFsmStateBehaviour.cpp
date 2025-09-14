#include "BaseUGCBrowsingUIFsmStateBehaviour.h"

UBaseUGCBrowsingUIFsmStateBehaviour::UBaseUGCBrowsingUIFsmStateBehaviour() {
    this->DataSourceComponent = NULL;
    this->FiltersComponent = NULL;
    this->bResetFiltersOnCategoryChanged = false;
    this->BrowseQueryPageSize = 25;
    this->BrowsePagesStoringLimit = 4;
    this->ScrolledItemsBeforeGarbageCollection = 5;
    this->PleaseWaitOverlay = NULL;
    this->PlayerController = NULL;
    this->RemoteGameDataManager = NULL;
    this->CurrentCategoryItemModel = NULL;
    this->LostConnectionDialog = NULL;
}

void UBaseUGCBrowsingUIFsmStateBehaviour::OnSelectionDomainEnded(bool bInTryingToSelectNext) {
}

void UBaseUGCBrowsingUIFsmStateBehaviour::OnSelectionChanged(const UItemModel* InOldSelection, const UItemModel* InNewSelection) {
}

void UBaseUGCBrowsingUIFsmStateBehaviour::OnGetHeadersReplyReceived(int32 InStatusCodeResponse, const TArray<FString>& InDownloadedIds, const TArray<FString>& InNotDownloadedIds, FBPDelegateHandle InCallId) {
}

void UBaseUGCBrowsingUIFsmStateBehaviour::OnGetFilesContentReplyReceived(int32 InStatusCodeResponse, const TArray<FString>& InDownloadedIds, const TArray<FString>& InNotDownloadedIds, FBPDelegateHandle InCallId) {
}

void UBaseUGCBrowsingUIFsmStateBehaviour::OnFiltersChanged() {
}

void UBaseUGCBrowsingUIFsmStateBehaviour::OnFavoriteItemsChanged() {
}

void UBaseUGCBrowsingUIFsmStateBehaviour::OnConnectionStatusChanged(const FString& InServiceName, EBPConnectionStatus InLastStatus, EBPConnectionStatus InNewStatus) {
}

void UBaseUGCBrowsingUIFsmStateBehaviour::OnCategorySelectionChanged(const UItemModel* InOldSelection, const UItemModel* InNewSelection) {
}

void UBaseUGCBrowsingUIFsmStateBehaviour::OnBrowseReplyReceived(int32 InStatusCodeResponse, const TArray<FString>& InBrowsedIds, int32 InTotalNum, FBPDelegateHandle InCallId) {
}

void UBaseUGCBrowsingUIFsmStateBehaviour::OnBlockedUsersRetrieved(const TArray<FString>& InBlockedUserIDs) {
}


