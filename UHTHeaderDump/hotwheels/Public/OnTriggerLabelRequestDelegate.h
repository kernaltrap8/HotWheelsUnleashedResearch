#pragma once
#include "CoreMinimal.h"
#include "OnTriggerLabelRequestDelegate.generated.h"

class UUIFsmStateBehaviourComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_FourParams(FOnTriggerLabelRequest, const UUIFsmStateBehaviourComponent*, InSender, const FName&, InTriggerName, bool, bInFlushUpdate, int32, InPriority);

