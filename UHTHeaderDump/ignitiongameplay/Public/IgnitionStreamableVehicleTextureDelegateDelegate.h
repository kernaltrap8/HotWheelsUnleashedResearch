#pragma once
#include "CoreMinimal.h"
#include "IgnitionStreamableVehicleTextureDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_OneParam(FIgnitionStreamableVehicleTextureDelegate, const FString&, VehicleName);

