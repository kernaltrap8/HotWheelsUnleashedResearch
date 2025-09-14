#pragma once
#include "CoreMinimal.h"
#include "DelegateCompareIntegersDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_ThreeParams(FDelegateCompareIntegers, int32, A, int32, B, bool&, Result);

