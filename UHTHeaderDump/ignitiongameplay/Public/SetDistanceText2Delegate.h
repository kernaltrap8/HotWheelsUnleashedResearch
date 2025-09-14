#pragma once
#include "CoreMinimal.h"
#include "SetDistanceText2Delegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSetDistanceText2, FText, DistanceText);

