#pragma once
#include "CoreMinimal.h"
#include "OnButtonUserWidgetFocusDelegateDelegate.generated.h"

class UIgnitionButtonUserWidget;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnButtonUserWidgetFocusDelegate, UIgnitionButtonUserWidget*, Button, bool, HasFocus);

