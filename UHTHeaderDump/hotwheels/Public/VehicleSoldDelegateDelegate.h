#pragma once
#include "CoreMinimal.h"
#include "VehicleSoldDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FVehicleSoldDelegate, const FName&, VehicleKey, int32, RarityIndex, int32, Delta);

