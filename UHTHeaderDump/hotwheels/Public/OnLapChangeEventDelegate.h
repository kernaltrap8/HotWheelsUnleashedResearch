#pragma once
#include "CoreMinimal.h"
#include "OnLapChangeEventDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnLapChangeEvent, int32, CurrentLap, float, PrevLapTime, bool, bIsBestLap);

