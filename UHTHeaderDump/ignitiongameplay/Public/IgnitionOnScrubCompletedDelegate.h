#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnScrubCompletedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnScrubCompleted, FName, InCompetitorId);

