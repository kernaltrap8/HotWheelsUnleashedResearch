#pragma once
#include "CoreMinimal.h"
#include "OnHoldProgressChangedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnHoldProgressChangedDelegate, float, CurrentPercentage);

