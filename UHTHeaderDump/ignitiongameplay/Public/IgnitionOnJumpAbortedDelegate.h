#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnJumpAbortedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnJumpAborted, FName, InCompetitorId);

