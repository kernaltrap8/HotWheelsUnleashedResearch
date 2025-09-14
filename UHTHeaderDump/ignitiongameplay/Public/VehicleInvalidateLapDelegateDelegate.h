#pragma once
#include "CoreMinimal.h"
#include "VehicleInvalidateLapDelegateDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FVehicleInvalidateLapDelegate, AIgnitionVehiclePawn*, Vehicle);

