#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnWheelieCompletedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnWheelieCompleted, FName, InCompetitorId);

