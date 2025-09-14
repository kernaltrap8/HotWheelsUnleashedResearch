#pragma once
#include "CoreMinimal.h"
#include "OnDialogClosedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnDialogClosed, FName, InPageId);

