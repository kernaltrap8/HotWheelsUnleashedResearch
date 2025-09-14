#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnWhipAbortedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnWhipAborted, FName, InCompetitorId);

