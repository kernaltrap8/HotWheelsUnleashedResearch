#pragma once
#include "CoreMinimal.h"
#include "EndLapDelegateDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FEndLapDelegate, AIgnitionVehiclePawn*, Vehicle, int32, Lap, bool, Completed);

