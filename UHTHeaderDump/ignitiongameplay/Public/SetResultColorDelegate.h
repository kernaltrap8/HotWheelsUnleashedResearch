#pragma once
#include "CoreMinimal.h"
#include "SetResultColorDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSetResultColor, bool, IsPassed);

