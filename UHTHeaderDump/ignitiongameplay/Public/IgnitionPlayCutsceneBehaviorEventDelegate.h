#pragma once
#include "CoreMinimal.h"
#include "IgnitionPlayCutsceneBehaviorEventDelegate.generated.h"

class UObject;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionPlayCutsceneBehaviorEvent, UObject*, InSender);

