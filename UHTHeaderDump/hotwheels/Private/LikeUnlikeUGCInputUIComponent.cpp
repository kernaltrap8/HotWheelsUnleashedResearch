#include "LikeUnlikeUGCInputUIComponent.h"

ULikeUnlikeUGCInputUIComponent::ULikeUnlikeUGCInputUIComponent() {
    this->UGCType = EUGCType::None;
    this->RemoteDataManager = NULL;
    this->CurrentDialog = NULL;
    this->LikingItem = NULL;
}

void ULikeUnlikeUGCInputUIComponent::OnUnlikeResponseReceived(int32 StatusCodeResponse, const FString& FileId) {
}

void ULikeUnlikeUGCInputUIComponent::OnLikeResponseReceived(int32 StatusCodeResponse, const FString& FileId) {
}


