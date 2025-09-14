#pragma once
#include "CoreMinimal.h"
#include "SetDistanceTextDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSetDistanceText, FText, DistanceText);

