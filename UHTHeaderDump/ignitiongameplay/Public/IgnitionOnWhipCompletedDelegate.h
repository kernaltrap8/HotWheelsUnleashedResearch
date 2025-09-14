#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnWhipCompletedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnWhipCompleted, FName, InCompetitorId);

