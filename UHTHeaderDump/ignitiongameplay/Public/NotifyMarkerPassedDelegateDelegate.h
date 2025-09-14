#pragma once
#include "CoreMinimal.h"
#include "NotifyMarkerPassedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FNotifyMarkerPassedDelegate, const FName&, CompetitorId, int32, Index, bool, IsCurrent);

