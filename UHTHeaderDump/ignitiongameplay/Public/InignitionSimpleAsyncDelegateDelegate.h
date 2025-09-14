#pragma once
#include "CoreMinimal.h"
#include "InignitionSimpleAsyncDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_OneParam(FInignitionSimpleAsyncDelegate, bool, Param);

