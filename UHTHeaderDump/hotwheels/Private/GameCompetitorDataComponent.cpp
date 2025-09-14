#include "GameCompetitorDataComponent.h"
#include "Net/UnrealNetwork.h"

UGameCompetitorDataComponent::UGameCompetitorDataComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GhostType = 0;
}

void UGameCompetitorDataComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UGameCompetitorDataComponent, CompetitorSelectionData);
}


