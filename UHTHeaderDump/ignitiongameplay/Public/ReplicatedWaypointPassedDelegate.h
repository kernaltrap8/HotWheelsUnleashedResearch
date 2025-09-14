#pragma once
#include "CoreMinimal.h"
#include "ReplicatedWaypointPassedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FReplicatedWaypointPassed, bool, bIsValid, int32, WaypointIndex, FName, CompetitorId);

