#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "IgnitionStreamableIgnitionVehicleNameDelegateDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_ThreeParams(FIgnitionStreamableIgnitionVehicleNameDelegate, const FString&, VehicleName, int32, RequestNumber, TSubclassOf<AIgnitionVehiclePawn>, AssetClass);

