#pragma once
#include "CoreMinimal.h"
#include "SeasonNumberChangedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSeasonNumberChangedDelegate, int32, SeasonNumber);

