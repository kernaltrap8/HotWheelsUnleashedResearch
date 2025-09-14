#include "GameEOSPlayerState.h"
#include "Net/UnrealNetwork.h"

AGameEOSPlayerState::AGameEOSPlayerState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void AGameEOSPlayerState::OnRep_EOSUniqueId() {
}

void AGameEOSPlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AGameEOSPlayerState, EOSUniqueId);
}


