#include "LobbyGameMode.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionFsmComponent -FallbackName=IgnitionFsmComponent
#include "GameHUD.h"
#include "GameSpecificMpGameModeCommonComponent.h"
#include "ServerCustomTracksHandlerComponent.h"
#include "SessionOwnerManagerComponent.h"

ALobbyGameMode::ALobbyGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HUDClass = AGameHUD::StaticClass();
    this->FSMComponent = CreateDefaultSubobject<UIgnitionFsmComponent>(TEXT("FSMComponent"));
    this->MpCommonComponent = CreateDefaultSubobject<UGameSpecificMpGameModeCommonComponent>(TEXT("MpGameModeCommonComponent"));
    this->SessionOwnerManagerComponent = CreateDefaultSubobject<USessionOwnerManagerComponent>(TEXT("SessionOwnerManagerComponent"));
    this->ServerCustomTracksHandlerComponent = CreateDefaultSubobject<UServerCustomTracksHandlerComponent>(TEXT("ServerCustomTracksHandlerComponent"));
}

void ALobbyGameMode::OnDownloadTrackFailure_Implementation(const FString& ErrorCode) {
}

ALobbyGameMode* ALobbyGameMode::GetLobbyGameMode(const UObject* WorldContextObject) {
    return NULL;
}


