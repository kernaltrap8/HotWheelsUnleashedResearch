#pragma once
#include "CoreMinimal.h"
#include "PostEndLapDelegateDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FPostEndLapDelegate, AIgnitionVehiclePawn*, Vehicle, int32, Lap, bool, Completed);

