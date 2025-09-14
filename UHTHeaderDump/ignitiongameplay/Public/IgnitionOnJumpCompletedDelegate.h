#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnJumpCompletedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnJumpCompleted, FName, InCompetitorId);

