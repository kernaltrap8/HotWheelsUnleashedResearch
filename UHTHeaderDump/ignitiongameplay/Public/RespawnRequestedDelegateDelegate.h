#pragma once
#include "CoreMinimal.h"
#include "RespawnRequestedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FRespawnRequestedDelegate, float, Delay);

