#pragma once
#include "CoreMinimal.h"
#include "VehicleCollectionData.h"
#include "VehicleRarityChangedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FVehicleRarityChangedDelegate, int32, PrevRarityIndex, const FVehicleCollectionData&, Vehicle);

