#pragma once
#include "CoreMinimal.h"
#include "LapFinishedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FLapFinishedDelegate, int32, Lap);

