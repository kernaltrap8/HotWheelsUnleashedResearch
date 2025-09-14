#pragma once
#include "CoreMinimal.h"
#include "ERecapBoxTestType2.h"
#include "SetRecapTest2Delegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FSetRecapTest2, int32, RecapIndex, ERecapBoxTestType2, BoxTestType);

