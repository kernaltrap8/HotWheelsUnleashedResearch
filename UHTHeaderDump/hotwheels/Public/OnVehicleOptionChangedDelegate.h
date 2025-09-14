#pragma once
#include "CoreMinimal.h"
#include "CarSelectionFilterDataContainer.h"
#include "OnVehicleOptionChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnVehicleOptionChanged, FCarSelectionFilterDataContainer, Options);

