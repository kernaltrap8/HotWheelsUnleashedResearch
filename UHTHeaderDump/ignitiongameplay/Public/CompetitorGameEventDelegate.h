#pragma once
#include "CoreMinimal.h"
#include "CompetitorGameEventDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FCompetitorGameEvent, FName, InCompetitorId);

