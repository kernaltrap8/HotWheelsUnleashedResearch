#pragma once
#include "CoreMinimal.h"
#include "ErrorCodeEventDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FErrorCodeEvent, const FString&, ErrorCode);

