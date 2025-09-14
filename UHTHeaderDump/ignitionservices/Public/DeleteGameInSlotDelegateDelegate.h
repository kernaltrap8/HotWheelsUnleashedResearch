#pragma once
#include "CoreMinimal.h"
#include "ESaveOperationResult.h"
#include "DeleteGameInSlotDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_TwoParams(FDeleteGameInSlotDelegate, ESaveOperationResult, OperationResult, const FString&, SlotName);

