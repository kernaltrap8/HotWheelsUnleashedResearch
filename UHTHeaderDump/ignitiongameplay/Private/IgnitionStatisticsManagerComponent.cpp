#include "IgnitionStatisticsManagerComponent.h"

UIgnitionStatisticsManagerComponent::UIgnitionStatisticsManagerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->StatisticsClass = NULL;
    this->StatisticsComponentClass = NULL;
}


