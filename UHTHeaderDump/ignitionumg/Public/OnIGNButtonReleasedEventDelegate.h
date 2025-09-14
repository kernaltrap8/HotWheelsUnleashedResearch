#pragma once
#include "CoreMinimal.h"
#include "OnIGNButtonReleasedEventDelegate.generated.h"

class UIgnitionButton;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnIGNButtonReleasedEvent, UIgnitionButton*, Button);

