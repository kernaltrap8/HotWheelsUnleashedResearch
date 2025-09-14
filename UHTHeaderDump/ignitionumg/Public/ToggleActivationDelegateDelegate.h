#pragma once
#include "CoreMinimal.h"
#include "ToggleActivationDelegateDelegate.generated.h"

class UIgnitionToggle;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FToggleActivationDelegate, UIgnitionToggle*, Toggle);

