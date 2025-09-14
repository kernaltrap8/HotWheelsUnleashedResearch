#pragma once
#include "CoreMinimal.h"
#include "IgnitionCutsceneManagerEventArgs.h"
#include "IgnitionCutsceneManagerEventDelegateDelegate.generated.h"

class AIgnitionCutsceneManager;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionCutsceneManagerEventDelegate, AIgnitionCutsceneManager*, InSender, const FIgnitionCutsceneManagerEventArgs&, InEventArgs);

