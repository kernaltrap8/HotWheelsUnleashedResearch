#include "IgnitionICompetitorStatistics.h"
#include "Net/UnrealNetwork.h"

UIgnitionICompetitorStatistics::UIgnitionICompetitorStatistics() {
    this->OwnerStatisticsComponent = NULL;
}

void UIgnitionICompetitorStatistics::Clear_Implementation() {
}

void UIgnitionICompetitorStatistics::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIgnitionICompetitorStatistics, OwnerStatisticsComponent);
}


