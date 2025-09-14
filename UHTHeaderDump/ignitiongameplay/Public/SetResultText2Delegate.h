#pragma once
#include "CoreMinimal.h"
#include "SetResultText2Delegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSetResultText2, FText, ResultText);

