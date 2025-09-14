#pragma once
#include "CoreMinimal.h"
#include "OnWidgetHoverStatusChangeDelegate.generated.h"

class UGameSpecificFocusableWidget;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnWidgetHoverStatusChange, const UGameSpecificFocusableWidget*, FocusableWidget);

