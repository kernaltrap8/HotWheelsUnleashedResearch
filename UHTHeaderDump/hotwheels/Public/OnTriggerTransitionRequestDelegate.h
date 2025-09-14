#pragma once
#include "CoreMinimal.h"
#include "OnTriggerTransitionRequestDelegate.generated.h"

class UUIFsmStateBehaviourComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_FourParams(FOnTriggerTransitionRequest, const UUIFsmStateBehaviourComponent*, InSender, const FName&, InTriggerName, bool, bInFlushUpdate, int32, InPriority);

