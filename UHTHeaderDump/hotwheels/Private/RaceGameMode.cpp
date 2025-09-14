#include "RaceGameMode.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionFsmComponent -FallbackName=IgnitionFsmComponent
#include "GameHUD.h"
#include "GameSpecificMpGameModeCommonComponent.h"
#include "RaceGameState.h"
#include "SessionOwnerManagerComponent.h"

ARaceGameMode::ARaceGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GameStateClass = ARaceGameState::StaticClass();
    this->HUDClass = AGameHUD::StaticClass();
    this->FSMComponent = CreateDefaultSubobject<UIgnitionFsmComponent>(TEXT("FSMComponent"));
    this->MpGameModeCommonComponent = CreateDefaultSubobject<UGameSpecificMpGameModeCommonComponent>(TEXT("MpGameModeCommonComponent"));
    this->SessionOwnerManagerComponent = CreateDefaultSubobject<USessionOwnerManagerComponent>(TEXT("SessionOwnerManagerComponent"));
    this->RecentPlayersComponent = NULL;
    this->FirstPlayerFinishedTransition = TEXT("Proceed");
    this->RestartRaceTansition = TEXT("Restart");
    this->RestartRaceToPreRaceTransition = TEXT("RestartToPreRace");
    this->bSkipCutscene = false;
    this->ServerRaceComponent = NULL;
}


