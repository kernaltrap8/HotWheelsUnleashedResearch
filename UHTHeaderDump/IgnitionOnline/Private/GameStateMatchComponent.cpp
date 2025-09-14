#include "GameStateMatchComponent.h"
#include "Net/UnrealNetwork.h"

UGameStateMatchComponent::UGameStateMatchComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UGameStateMatchComponent::Rep_CurrentMatch() {
}

void UGameStateMatchComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UGameStateMatchComponent, ReplicatedMatch);
}


