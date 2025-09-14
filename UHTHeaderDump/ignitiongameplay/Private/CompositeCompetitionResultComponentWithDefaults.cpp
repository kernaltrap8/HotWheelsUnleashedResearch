#include "CompositeCompetitionResultComponentWithDefaults.h"
#include "IgnitionResultItem.h"

UCompositeCompetitionResultComponentWithDefaults::UCompositeCompetitionResultComponentWithDefaults(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ResultItemClass = UIgnitionResultItem::StaticClass();
}


