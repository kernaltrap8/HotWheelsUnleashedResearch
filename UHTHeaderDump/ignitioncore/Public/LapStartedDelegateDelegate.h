#pragma once
#include "CoreMinimal.h"
#include "LapStartedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FLapStartedDelegate, int32, Lap);

