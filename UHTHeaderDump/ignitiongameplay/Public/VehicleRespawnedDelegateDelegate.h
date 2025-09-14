#pragma once
#include "CoreMinimal.h"
#include "VehicleRespawnedDelegateDelegate.generated.h"

class UIgnitionVehicleComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FVehicleRespawnedDelegate, UIgnitionVehicleComponent*, Sender);

