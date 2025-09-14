#pragma once
#include "CoreMinimal.h"
#include "OnToggleChangedDelegateDelegate.generated.h"

class UIgnitionToggle;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnToggleChangedDelegate, UIgnitionToggle*, Toggle, bool, IsActive);

