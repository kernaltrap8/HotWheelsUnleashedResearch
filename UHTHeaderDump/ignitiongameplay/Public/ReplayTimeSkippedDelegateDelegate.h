#pragma once
#include "CoreMinimal.h"
#include "ReplayTimeSkippedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FReplayTimeSkippedDelegate, float, TimeSkipped);

