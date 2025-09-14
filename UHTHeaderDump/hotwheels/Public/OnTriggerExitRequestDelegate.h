#pragma once
#include "CoreMinimal.h"
#include "OnTriggerExitRequestDelegate.generated.h"

class UUIFsmStateBehaviourComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_ThreeParams(FOnTriggerExitRequest, const UUIFsmStateBehaviourComponent*, InSender, const FName&, InTriggerName, bool, bInFlushUpdate);

