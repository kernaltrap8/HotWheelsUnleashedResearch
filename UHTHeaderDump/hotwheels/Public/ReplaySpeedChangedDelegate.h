#pragma once
#include "CoreMinimal.h"
#include "ReplaySpeedChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FReplaySpeedChanged, float, InReplaySpeed);

