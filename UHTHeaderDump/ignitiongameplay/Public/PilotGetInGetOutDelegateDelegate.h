#pragma once
#include "CoreMinimal.h"
#include "PilotGetInGetOutDelegateDelegate.generated.h"

class UIgnitionPilotComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FPilotGetInGetOutDelegate, UIgnitionPilotComponent*, Sender);

