#pragma once
#include "CoreMinimal.h"
#include "VisibilityChangedDelegateDelegate.generated.h"

class UIgnitionVisibilityComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FVisibilityChangedDelegate, UIgnitionVisibilityComponent*, Sender, bool, bVisibility);

