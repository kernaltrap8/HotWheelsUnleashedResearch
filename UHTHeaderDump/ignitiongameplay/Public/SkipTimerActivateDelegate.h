#pragma once
#include "CoreMinimal.h"
#include "SkipTimerActivateDelegate.generated.h"

class AIgnitionSkipTimeActor;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSkipTimerActivate, AIgnitionSkipTimeActor*, Sender);

