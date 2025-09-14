#pragma once
#include "CoreMinimal.h"
#include "IgnitionCutsceneEventArgs.h"
#include "IgnitionCutsceneEventDelegateDelegate.generated.h"

class UIgnitionCutscene;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionCutsceneEventDelegate, UIgnitionCutscene*, InSender, const FIgnitionCutsceneEventArgs&, InEventArgs);

