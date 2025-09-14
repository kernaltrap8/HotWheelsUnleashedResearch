#pragma once
#include "CoreMinimal.h"
#include "OnBlindBoxOpenDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnBlindBoxOpen, const FName&, VehicleKey, int32, RarityIndex);

