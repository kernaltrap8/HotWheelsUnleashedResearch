#pragma once
#include "CoreMinimal.h"
#include "OnUpdateMaximumLimitDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnUpdateMaximumLimit, bool, AtLimit);

