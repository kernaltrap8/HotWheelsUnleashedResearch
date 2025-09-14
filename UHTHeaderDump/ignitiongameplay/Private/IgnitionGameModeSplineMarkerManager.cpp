#include "IgnitionGameModeSplineMarkerManager.h"
#include "Templates/SubclassOf.h"

UIgnitionGameModeSplineMarkerManager::UIgnitionGameModeSplineMarkerManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UIgnitionGameModeSplineMarkerManager::GetMarkersByClass(TSubclassOf<AIgnitionSplineMarker> MarkerClass, TArray<AIgnitionSplineMarker*>& OutMarkers) {
}


