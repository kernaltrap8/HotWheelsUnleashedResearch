#pragma once
#include "CoreMinimal.h"
#include "BacktrackLapDelegateDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FBacktrackLapDelegate, AIgnitionVehiclePawn*, Vehicle, int32, Lap, int32, CompletedLaps);

