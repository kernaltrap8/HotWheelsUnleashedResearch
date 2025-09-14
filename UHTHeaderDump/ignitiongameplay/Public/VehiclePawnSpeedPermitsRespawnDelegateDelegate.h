#pragma once
#include "CoreMinimal.h"
#include "VehiclePawnSpeedPermitsRespawnDelegateDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FVehiclePawnSpeedPermitsRespawnDelegate, AIgnitionVehiclePawn*, Sender, bool, Permitted);

