#pragma once
#include "CoreMinimal.h"
#include "NotifyCurveMarkerPassedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FNotifyCurveMarkerPassedDelegate, const FName&, CompetitorId, int32, Index);

