#include "TileMarketingFsmStateBehavior.h"

UTileMarketingFsmStateBehavior::UTileMarketingFsmStateBehavior() {
    this->OpenTileMarketingContentAction = TEXT("NavBar");
    this->OpenTileMarketingContentParameter = TEXT("TileMarketingOpen");
    this->ShowOverlayOnEnter = true;
    this->ShowOverlayOnExit = false;
    this->HideOverlayOnEnter = false;
    this->HideOverlayOnExit = true;
    this->DevChoiceCategoryName = TEXT("DevChoice");
    this->DLCStoreSpotlightTabName = TEXT("SpotLight");
    this->MainMenuLiveryContestTabName = TEXT("Editor");
    this->DLCShopTransitionName = TEXT("DLCShop");
    this->CommunityLiveriesTransitionName = TEXT("CommunityLiveries");
    this->CommunityTrackTransitionName = TEXT("CommunityTracks");
}


