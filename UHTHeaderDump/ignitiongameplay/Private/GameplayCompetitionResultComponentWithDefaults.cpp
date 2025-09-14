#include "GameplayCompetitionResultComponentWithDefaults.h"
#include "IgnitionResultItem.h"

UGameplayCompetitionResultComponentWithDefaults::UGameplayCompetitionResultComponentWithDefaults(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ResultItemClass = UIgnitionResultItem::StaticClass();
    this->InRaceResultsClass = UIgnitionResultItem::StaticClass();
}


