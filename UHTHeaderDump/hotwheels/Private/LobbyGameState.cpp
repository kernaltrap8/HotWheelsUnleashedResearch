#include "LobbyGameState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionOnline -ObjectName=GameStateMatchComponent -FallbackName=GameStateMatchComponent
#include "GameSpecificVotingComponent.h"
#include "Net/UnrealNetwork.h"

ALobbyGameState::ALobbyGameState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->VotingComponent = CreateDefaultSubobject<UGameSpecificVotingComponent>(TEXT("VotingComponentGS"));
    this->MatchComponent = CreateDefaultSubobject<UGameStateMatchComponent>(TEXT("GameStateMatchComponent"));
    this->bIsBrowsingConfigured = false;
}

ALobbyGameState* ALobbyGameState::GetLobbyGameState(const UObject* WorldContextObject) {
    return NULL;
}

void ALobbyGameState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ALobbyGameState, MatchComponent);
    DOREPLIFETIME(ALobbyGameState, bIsBrowsingConfigured);
}


