#pragma once
#include "CoreMinimal.h"
#include "OnUpdateValueDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnUpdateValue, float, NewValue);

