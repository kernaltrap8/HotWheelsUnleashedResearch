#pragma once
#include "CoreMinimal.h"
#include "IgnitionSemaphoreStateChangedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionSemaphoreStateChangedDelegate, FName, NewSemaphoreStateName);

