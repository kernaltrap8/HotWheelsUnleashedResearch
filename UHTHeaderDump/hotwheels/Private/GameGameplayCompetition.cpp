#include "GameGameplayCompetition.h"
#include "Net/UnrealNetwork.h"

AGameGameplayCompetition::AGameGameplayCompetition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ServerRaceComponentClass = NULL;
    this->ClientRaceComponentClass = NULL;
    this->bIsTimed = false;
}

void AGameGameplayCompetition::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AGameGameplayCompetition, ServerRaceComponentClass);
    DOREPLIFETIME(AGameGameplayCompetition, ClientRaceComponentClass);
    DOREPLIFETIME(AGameGameplayCompetition, Track);
    DOREPLIFETIME(AGameGameplayCompetition, bIsTimed);
}


