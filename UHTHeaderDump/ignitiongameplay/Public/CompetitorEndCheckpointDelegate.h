#pragma once
#include "CoreMinimal.h"
#include "CompetitorEndCheckpointDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FCompetitorEndCheckpoint, AIgnitionVehiclePawn*, Vehicle, int32, CheckPoint, int32, CompletedCheckpoints);

