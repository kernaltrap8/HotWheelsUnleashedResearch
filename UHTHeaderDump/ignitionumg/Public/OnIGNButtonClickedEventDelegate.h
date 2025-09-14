#pragma once
#include "CoreMinimal.h"
#include "OnIGNButtonClickedEventDelegate.generated.h"

class UIgnitionButton;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnIGNButtonClickedEvent, UIgnitionButton*, Button);

