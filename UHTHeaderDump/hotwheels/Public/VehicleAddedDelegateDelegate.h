#pragma once
#include "CoreMinimal.h"
#include "VehicleCollectionData.h"
#include "VehicleAddedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FVehicleAddedDelegate, const FVehicleCollectionData&, Vehicle);

