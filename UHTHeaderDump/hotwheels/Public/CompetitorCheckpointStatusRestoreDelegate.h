#pragma once
#include "CoreMinimal.h"
#include "CompetitorCheckpointStatusRestoreDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FCompetitorCheckpointStatusRestore, AIgnitionVehiclePawn*, Vehicle, int32, CheckPoint, int32, Lap);

