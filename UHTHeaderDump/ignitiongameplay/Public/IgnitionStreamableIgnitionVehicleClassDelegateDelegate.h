#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "IgnitionStreamableIgnitionVehicleClassDelegateDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_TwoParams(FIgnitionStreamableIgnitionVehicleClassDelegate, TSubclassOf<AIgnitionVehiclePawn>, AssetClass, int32, RequestNumber);

