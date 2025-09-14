#pragma once
#include "CoreMinimal.h"
#include "OnFocusReceivedDelegate.generated.h"

class UIgnitionFocusableWidget;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnFocusReceived, const UIgnitionFocusableWidget*, FocusableWidget);

