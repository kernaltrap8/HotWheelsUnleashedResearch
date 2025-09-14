#pragma once
#include "CoreMinimal.h"
#include "EIgnitionStatisticsServiceResponse.h"
#include "IgnitionStatisticsServiceManagerTriggerEventDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionStatisticsServiceManagerTriggerEventDelegate, EIgnitionStatisticsServiceResponse, Response);

