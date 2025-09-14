#pragma once
#include "CoreMinimal.h"
#include "CheckpointStatusRestoreDelegateDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FCheckpointStatusRestoreDelegate, AIgnitionVehiclePawn*, Vehicle, int32, CheckPoint, int32, Lap);

