#pragma once
#include "CoreMinimal.h"
#include "NotifySplitTimeDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_FourParams(FNotifySplitTimeDelegate, FName, CompetitorId, int32, Lap, int32, Index, float, Time);

