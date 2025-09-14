#pragma once
#include "CoreMinimal.h"
#include "FlipsInfoData.h"
#include "IgnitionOnFlipsCompleteEventDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionOnFlipsCompleteEvent, FName, InCompetitorId, FFlipsInfoData, Data);

