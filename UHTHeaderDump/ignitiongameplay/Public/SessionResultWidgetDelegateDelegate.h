#pragma once
#include "CoreMinimal.h"
#include "SessionResultWidgetDelegateDelegate.generated.h"

class UIgnitionButtonUserWidget;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSessionResultWidgetDelegate, UIgnitionButtonUserWidget*, SessionResultWidget);

