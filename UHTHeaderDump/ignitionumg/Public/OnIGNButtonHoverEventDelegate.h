#pragma once
#include "CoreMinimal.h"
#include "OnIGNButtonHoverEventDelegate.generated.h"

class UIgnitionButton;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnIGNButtonHoverEvent, UIgnitionButton*, Button);

