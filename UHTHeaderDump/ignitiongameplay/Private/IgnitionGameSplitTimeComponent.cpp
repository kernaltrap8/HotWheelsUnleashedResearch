#include "IgnitionGameSplitTimeComponent.h"

UIgnitionGameSplitTimeComponent::UIgnitionGameSplitTimeComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bLessIsBest = true;
    this->bAlwaysUpdate = false;
}

void UIgnitionGameSplitTimeComponent::HandleSplitTimeMarkerPassed(const FName& CompetitorId, int32 Index, bool CurrrentMarker) {
}


