#pragma once
#include "CoreMinimal.h"
#include "IgnitionCutsceneSequenceEventArgs.h"
#include "IgnitionCutsceneSequenceEventDelegateDelegate.generated.h"

class UIgnitionCutsceneSequence;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionCutsceneSequenceEventDelegate, UIgnitionCutsceneSequence*, InSender, const FIgnitionCutsceneSequenceEventArgs&, InEventArgs);

