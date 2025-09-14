#include "GameConstants.h"

UGameConstants::UGameConstants() {
    this->DeviceLostMenuFsmEntryLabel = TEXT("DeviceLost");
    this->OfficialTrackFileExtension = TEXT(".sav");
    this->VehicleCustomizationGraph = NULL;
    this->AIControllerClass = NULL;
    this->AIFSMCommonInfoServiceName = TEXT("COMMON_INFO");
    this->MinOnlinePlayers = 2;
    this->MaxOnlinePlayers = 12;
    this->OnlineRaceLapsNumber = 3;
    this->TrackEditorDataAsset = NULL;
    this->OptionsDataTable = NULL;
    this->CollectibleVehiclesPoolSize = 5;
    this->PlayngGameRichPresence = TEXT("ML_RICH_PRESENCE_IS_PLAYING_GAME");
    this->LobbyRichPresence = TEXT("ML_RICH_PRESENCE_ONLINE_LOBBY");
    this->OnlineRichPresence = TEXT("ML_RICH_PRESENCE_ONLINE_RACE");
    this->CoinsPerLike = 10;
    this->GearsPerLike = 5;
    this->MinMinutesBetweenAwards = 60;
    this->MaxCustomTracksProjectsCount = 3;
    this->MaxUploadableTracksCount = 3;
    this->MaxFavoriteTracksCount = 3;
    this->MaxCustomLiveryProjectsCount = 3;
    this->MaxUploadableLiveriesCount = 3;
    this->MaxDownloadableLiveriesCount = 3;
    this->MaxFavoriteLiveriesCount = 3;
    this->MaxCacheSizeToMantain = 300;
    this->MaxHue = 360.00f;
    this->MinHue = 0.00f;
    this->MaxSaturation = 0.95f;
    this->MinSaturation = 0.10f;
    this->MaxValue = 0.80f;
    this->MinValue = 0.10f;
    this->BosterSlamBlinkStartTimePerc = 0.60f;
    this->DLCTSSUpdateMinTime = 60;
    this->UIConstants = NULL;
    this->RaceRewardsConstants = NULL;
    this->UnlockableConstants = NULL;
    this->HUDConstants = NULL;
    this->VehicleClassReference = NULL;
    this->VehicleHUDClassReference = NULL;
    this->VehicleHUDClassSplitScreenReference = NULL;
    this->CameraContainersDTReference = NULL;
}


