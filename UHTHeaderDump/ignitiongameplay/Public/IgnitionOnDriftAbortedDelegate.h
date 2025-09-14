#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnDriftAbortedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnDriftAborted, FName, InCompetitorId);

