#pragma once
#include "CoreMinimal.h"
#include "OnSwitchInteractionDelegateDelegate.generated.h"

class UNumericSelectionButtonWidget;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSwitchInteractionDelegate, UNumericSelectionButtonWidget*, Button);

