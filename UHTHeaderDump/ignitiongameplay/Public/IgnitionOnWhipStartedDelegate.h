#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnWhipStartedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnWhipStarted, FName, InCompetitorId);

