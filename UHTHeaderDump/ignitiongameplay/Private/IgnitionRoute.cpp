#include "IgnitionRoute.h"

AIgnitionRoute::AIgnitionRoute(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->IsClosedLoop = false;
    this->RouteLength = 0.00f;
}

TArray<USceneComponent*> AIgnitionRoute::GetCheckpoints() {
    return TArray<USceneComponent*>();
}

bool AIgnitionRoute::CreateRouteFromWorldLocations(FVector StartingLocation, FVector FinishLocation) {
    return false;
}

bool AIgnitionRoute::CreateRoute(FName StartingLocationTag, FName FinishLocationTag) {
    return false;
}


