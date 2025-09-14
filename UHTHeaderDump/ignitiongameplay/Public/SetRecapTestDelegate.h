#pragma once
#include "CoreMinimal.h"
#include "ERecapBoxTestType.h"
#include "SetRecapTestDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FSetRecapTest, int32, RecapIndex, ERecapBoxTestType, BoxTestType);

