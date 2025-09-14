#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnWheelieAbortedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnWheelieAborted, FName, InCompetitorId);

