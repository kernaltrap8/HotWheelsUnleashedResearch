#pragma once
#include "CoreMinimal.h"
#include "VehicleStateChangedDelegateDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FVehicleStateChangedDelegate, AIgnitionVehiclePawn*, Vehicle);

