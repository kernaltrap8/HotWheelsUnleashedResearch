#pragma once
#include "CoreMinimal.h"
#include "BoxAmountChangeDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FBoxAmountChangeDelegate, int32, InBoxAmount);

