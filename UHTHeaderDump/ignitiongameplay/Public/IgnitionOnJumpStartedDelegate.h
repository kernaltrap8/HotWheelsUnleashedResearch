#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnJumpStartedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnJumpStarted, FName, InCompetitorId);

