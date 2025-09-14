#include "IgnitionRecentPlayersPlayerControllerComponent.h"
#include "Net/UnrealNetwork.h"

UIgnitionRecentPlayersPlayerControllerComponent::UIgnitionRecentPlayersPlayerControllerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UIgnitionRecentPlayersPlayerControllerComponent::OnRep_RecentPlayers() {
}

void UIgnitionRecentPlayersPlayerControllerComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIgnitionRecentPlayersPlayerControllerComponent, RecentPlayers);
}


