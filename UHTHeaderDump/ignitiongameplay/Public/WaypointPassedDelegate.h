#pragma once
#include "CoreMinimal.h"
#include "WaypointPassedDelegate.generated.h"

class AIgnitionWaypoint;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FWaypointPassed, bool, Valid, AIgnitionWaypoint*, ThisCheckpoint, FName, CompetitorId);

