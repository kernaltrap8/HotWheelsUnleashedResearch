#pragma once
#include "CoreMinimal.h"
#include "SessionResultWidgetFocusChangedDelegateDelegate.generated.h"

class UIgnitionButtonUserWidget;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FSessionResultWidgetFocusChangedDelegate, UIgnitionButtonUserWidget*, SessionResultWidget, bool, bHasFocus);

