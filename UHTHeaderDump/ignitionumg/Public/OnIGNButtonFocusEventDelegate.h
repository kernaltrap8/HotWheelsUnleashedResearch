#pragma once
#include "CoreMinimal.h"
#include "OnIGNButtonFocusEventDelegate.generated.h"

class UIgnitionButton;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnIGNButtonFocusEvent, UIgnitionButton*, Button);

