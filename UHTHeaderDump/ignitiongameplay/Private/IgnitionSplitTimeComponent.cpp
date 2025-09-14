#include "IgnitionSplitTimeComponent.h"

UIgnitionSplitTimeComponent::UIgnitionSplitTimeComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Debug = false;
}

bool UIgnitionSplitTimeComponent::UpdateSplitTime(const FName& CompetitorId, int32 Lap, int32 Index, float NewTime, bool LessIsBest, bool AlwaysUpdate) {
    return false;
}

void UIgnitionSplitTimeComponent::Reset() {
}

float UIgnitionSplitTimeComponent::GetSplitTime(const FName& CompetitorId, int32 Lap, int32 Index) const {
    return 0.0f;
}


