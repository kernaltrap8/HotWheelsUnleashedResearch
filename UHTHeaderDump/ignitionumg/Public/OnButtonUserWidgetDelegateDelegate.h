#pragma once
#include "CoreMinimal.h"
#include "OnButtonUserWidgetDelegateDelegate.generated.h"

class UIgnitionButtonUserWidget;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnButtonUserWidgetDelegate, UIgnitionButtonUserWidget*, Button);

