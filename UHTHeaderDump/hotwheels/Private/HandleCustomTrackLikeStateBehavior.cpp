#include "HandleCustomTrackLikeStateBehavior.h"

UHandleCustomTrackLikeStateBehavior::UHandleCustomTrackLikeStateBehavior() {
    this->bOnlineOnly = true;
    this->LikeButtonId = TEXT("LikeContent");
    this->FavoriteButtonId = TEXT("AddToFavouritesTracks");
    this->NavbarAction = TEXT("NavBar");
    this->LikeUnlikeParameter = TEXT("LikeUnlikeContent");
    this->AddRemoveFavoriteParameter = TEXT("AddRemoveFavourite");
    this->CurrentPage = NULL;
    this->UGCTrackManager = NULL;
    this->CurrentDialog = NULL;
}

void UHandleCustomTrackLikeStateBehavior::OnUnlikeResponseReceived(int32 StatusCodeResponse, const FString& InFileId) {
}

void UHandleCustomTrackLikeStateBehavior::OnLikeResponseReceived(int32 StatusCodeResponse, const FString& InFileId) {
}


