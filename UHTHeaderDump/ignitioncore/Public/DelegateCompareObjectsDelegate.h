#pragma once
#include "CoreMinimal.h"
#include "DelegateCompareObjectsDelegate.generated.h"

class UObject;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_ThreeParams(FDelegateCompareObjects, UObject*, ObjectA, UObject*, ObjectB, bool&, Result);

