#pragma once
#include "CoreMinimal.h"
#include "IgnitionSceneCaptureEventDelegateDelegate.generated.h"

class UIgnitionSceneCaptureComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionSceneCaptureEventDelegate, UIgnitionSceneCaptureComponent*, Sender);

