#pragma once
#include "CoreMinimal.h"
#include "OnIGNButtonPressedEventDelegate.generated.h"

class UIgnitionButton;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnIGNButtonPressedEvent, UIgnitionButton*, Button);

