#pragma once
#include "CoreMinimal.h"
#include "ClientEndLapDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FClientEndLap, AIgnitionVehiclePawn*, Vehicle, int32, Lap, bool, Completed);

