#include "IgnitionOvertakeDetectorComponent.h"

UIgnitionOvertakeDetectorComponent::UIgnitionOvertakeDetectorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

bool UIgnitionOvertakeDetectorComponent::HasCompetitorOvertakenAnyone(FName InCompetitorId) {
    return false;
}

bool UIgnitionOvertakeDetectorComponent::HasCompetitorBeenOvertakenByAnyone(FName InCompetitorId) {
    return false;
}

FOvertakeInfo UIgnitionOvertakeDetectorComponent::GetCompetitorOvertakeInfo(FName InCompetitorId) {
    return FOvertakeInfo{};
}


