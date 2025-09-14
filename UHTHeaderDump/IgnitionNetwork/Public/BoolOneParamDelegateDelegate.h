#pragma once
#include "CoreMinimal.h"
#include "BoolOneParamDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FBoolOneParamDelegate, bool, Value);

