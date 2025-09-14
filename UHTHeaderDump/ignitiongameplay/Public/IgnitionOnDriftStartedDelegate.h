#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnDriftStartedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnDriftStarted, FName, InCompetitorId);

