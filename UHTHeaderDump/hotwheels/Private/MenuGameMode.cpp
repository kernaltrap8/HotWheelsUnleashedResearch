#include "MenuGameMode.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=MpGameModeCommonComponent -FallbackName=MpGameModeCommonComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionFsmComponent -FallbackName=IgnitionFsmComponent
#include "GameHUD.h"

AMenuGameMode::AMenuGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HUDClass = AGameHUD::StaticClass();
    this->DefaultEntryPoint = TEXT("GoToDefaultEntryPoint");
    this->FSMComponent = CreateDefaultSubobject<UIgnitionFsmComponent>(TEXT("FSMComponent"));
    this->MpGameModeCommonComponent = CreateDefaultSubobject<UMpGameModeCommonComponent>(TEXT("MpGameModeCommonComponent"));
}


