#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnScrubStartedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnScrubStarted, FName, InCompetitorId);

