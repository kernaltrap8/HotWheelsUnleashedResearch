#include "GameSpecificLocalPlayer.h"

UGameSpecificLocalPlayer::UGameSpecificLocalPlayer() {
    this->NewElementsManagerClass = NULL;
    this->VehicleCollectionManager = NULL;
    this->ProfileCollectionManager = NULL;
    this->RacingSeasonCollectionManager = NULL;
    this->OnlineStatisticsManager = NULL;
    this->TracksManager = NULL;
    this->TrackModulesManager = NULL;
    this->RewardsManager = NULL;
    this->BasementCollectionManager = NULL;
    this->LiveryRemoteGameDataManager = NULL;
    this->GameUGCManager = NULL;
    this->CareerManager = NULL;
    this->PlayerCreditsOverlayManager = NULL;
    this->PlayerProfileOverlayManager = NULL;
    this->TimeShopDataManager = NULL;
    this->CarCollectionUIManager = NULL;
    this->TimeShopUIManager = NULL;
    this->BlindBoxManager = NULL;
    this->UnlockablesManager = NULL;
    this->LocalProjectsManager = NULL;
    this->TileMarketingOverlayManager = NULL;
    this->GameAnalyticsEventsMenuManager = NULL;
    this->DLCStoreManager = NULL;
    this->NewElementsManager = NULL;
    this->UGCContestManager = NULL;
}

void UGameSpecificLocalPlayer::OnLocalPlayerRemoved(ULocalPlayer* RemovedPlayer) {
}


