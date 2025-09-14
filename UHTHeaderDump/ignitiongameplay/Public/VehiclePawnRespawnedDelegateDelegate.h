#pragma once
#include "CoreMinimal.h"
#include "VehiclePawnRespawnedDelegateDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FVehiclePawnRespawnedDelegate, AIgnitionVehiclePawn*, Sender);

