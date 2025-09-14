#include "IgnitionStatisticsComponent.h"
#include "Net/UnrealNetwork.h"

UIgnitionStatisticsComponent::UIgnitionStatisticsComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Statistics = NULL;
}

void UIgnitionStatisticsComponent::SetStatisticsBP(UIgnitionICompetitorStatistics* InStatistics) {
}

void UIgnitionStatisticsComponent::OnRep_SetStatistics_Implementation() {
}

void UIgnitionStatisticsComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIgnitionStatisticsComponent, Statistics);
}


