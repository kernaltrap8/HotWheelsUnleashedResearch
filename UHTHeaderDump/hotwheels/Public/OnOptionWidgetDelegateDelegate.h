#pragma once
#include "CoreMinimal.h"
#include "OnOptionWidgetDelegateDelegate.generated.h"

class UOptionWidget;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnOptionWidgetDelegate, UOptionWidget*, Button);

