#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnDriftCompletedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnDriftCompleted, FName, InCompetitorId);

