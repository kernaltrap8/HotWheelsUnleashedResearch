#include "IgnitionCompetitorsStatisticsComponent.h"

UIgnitionCompetitorsStatisticsComponent::UIgnitionCompetitorsStatisticsComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->StatisticsClass = NULL;
}

void UIgnitionCompetitorsStatisticsComponent::Setup() {
}

void UIgnitionCompetitorsStatisticsComponent::Reset() {
}

UIgnitionICompetitorStatistics* UIgnitionCompetitorsStatisticsComponent::GetStatistics(const FName& CompetitorId) {
    return NULL;
}


