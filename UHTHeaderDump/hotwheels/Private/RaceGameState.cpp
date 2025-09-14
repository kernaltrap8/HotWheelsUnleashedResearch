#include "RaceGameState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=GameStateCommonComponent -FallbackName=GameStateCommonComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=MpGameStateCommonComponent -FallbackName=MpGameStateCommonComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=MpGameWaitPlayersActorComponent -FallbackName=MpGameWaitPlayersActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionOnline -ObjectName=GameStateMatchComponent -FallbackName=GameStateMatchComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionTimerComponent -FallbackName=IgnitionTimerComponent
#include "Net/UnrealNetwork.h"
#include "RaceGameStateRaceEventsComponent.h"

ARaceGameState::ARaceGameState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<URaceGameStateRaceEventsComponent>(TEXT("GameStateRaceEventsComponent"))) {
    this->CommonComponent = CreateDefaultSubobject<UGameStateCommonComponent>(TEXT("GameStateCommonComponent"));
    this->MpGameStateCommonComponent = CreateDefaultSubobject<UMpGameStateCommonComponent>(TEXT("MpGameStateCommonComponent"));
    this->MpGameStateWaitComponent = CreateDefaultSubobject<UMpGameWaitPlayersActorComponent>(TEXT("MpGameStateWaitComponent"));
    this->TimerComponent = CreateDefaultSubobject<UIgnitionTimerComponent>(TEXT("TimerComponent"));
    this->MatchComponent = CreateDefaultSubobject<UGameStateMatchComponent>(TEXT("GameStateMatchComponent"));
}

URaceGameStateRaceEventsComponent* ARaceGameState::GetGameStateRaceEvents() const {
    return NULL;
}

void ARaceGameState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ARaceGameState, MatchComponent);
}


