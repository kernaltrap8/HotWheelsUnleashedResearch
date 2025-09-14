#include "GameSpecificGameState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=GameStateCommonComponent -FallbackName=GameStateCommonComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=MpGameStateCommonComponent -FallbackName=MpGameStateCommonComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=MpGameWaitPlayersActorComponent -FallbackName=MpGameWaitPlayersActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionTimerComponent -FallbackName=IgnitionTimerComponent

AGameSpecificGameState::AGameSpecificGameState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MpGameStateCommonComponent = CreateDefaultSubobject<UMpGameStateCommonComponent>(TEXT("MpGameStateCommonComponent"));
    this->MpWaitPlayerComponent = CreateDefaultSubobject<UMpGameWaitPlayersActorComponent>(TEXT("WaitPlayerComponentGM"));
    this->GameStateCommonComponent = CreateDefaultSubobject<UGameStateCommonComponent>(TEXT("GameStateCommonComponent"));
    this->TimerComponent = CreateDefaultSubobject<UIgnitionTimerComponent>(TEXT("TimerComponent"));
}


