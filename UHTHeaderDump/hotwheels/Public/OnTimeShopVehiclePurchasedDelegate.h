#pragma once
#include "CoreMinimal.h"
#include "OnTimeShopVehiclePurchasedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnTimeShopVehiclePurchased, const FName&, VehicleKey, int32, RarityIndex);

