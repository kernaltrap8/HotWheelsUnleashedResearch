#include "MenuPlayerState.h"
#include "Net/UnrealNetwork.h"

AMenuPlayerState::AMenuPlayerState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void AMenuPlayerState::OnRep_Selection() {
}

void AMenuPlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AMenuPlayerState, CompetitorSelection);
}


