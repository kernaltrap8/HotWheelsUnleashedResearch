#pragma once
#include "CoreMinimal.h"
#include "SwitchRangeChangeDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FSwitchRangeChangeDelegate, int32, InMinValue, int32, InMaxValue);

