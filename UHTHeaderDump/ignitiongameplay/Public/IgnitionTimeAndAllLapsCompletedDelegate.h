#pragma once
#include "CoreMinimal.h"
#include "IgnitionTimeAndAllLapsCompletedDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionTimeAndAllLapsCompleted, AIgnitionVehiclePawn*, Vehicle);

