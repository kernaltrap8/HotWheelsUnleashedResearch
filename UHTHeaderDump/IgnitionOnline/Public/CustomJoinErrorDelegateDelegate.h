#pragma once
#include "CoreMinimal.h"
#include "CustomJoinErrorDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FCustomJoinErrorDelegate, int32, ErrorCode);

