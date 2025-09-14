#pragma once
#include "CoreMinimal.h"
#include "OnFocusLostDelegate.generated.h"

class UIgnitionFocusableWidget;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnFocusLost, const UIgnitionFocusableWidget*, FocusableWidget);

