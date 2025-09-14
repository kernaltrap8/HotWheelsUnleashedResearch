#include "RacePlayerState.h"
#include "Net/UnrealNetwork.h"

ARacePlayerState::ARacePlayerState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void ARacePlayerState::OnRep_Selection() {
}

void ARacePlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ARacePlayerState, RiderCustomization);
}


