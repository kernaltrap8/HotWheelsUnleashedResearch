#pragma once
#include "CoreMinimal.h"
#include "SkipTimerDeactivateDelegate.generated.h"

class AIgnitionSkipTimeActor;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSkipTimerDeactivate, AIgnitionSkipTimeActor*, Sender);

