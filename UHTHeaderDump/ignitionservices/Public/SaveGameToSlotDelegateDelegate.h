#pragma once
#include "CoreMinimal.h"
#include "ESaveOperationResult.h"
#include "SaveGameToSlotDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_TwoParams(FSaveGameToSlotDelegate, ESaveOperationResult, OperationResult, const FString&, SlotName);

