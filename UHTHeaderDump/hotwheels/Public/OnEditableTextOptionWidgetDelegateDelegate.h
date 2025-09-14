#pragma once
#include "CoreMinimal.h"
#include "OnEditableTextOptionWidgetDelegateDelegate.generated.h"

class UEditableTextOptionWidget;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnEditableTextOptionWidgetDelegate, UEditableTextOptionWidget*, Button);

