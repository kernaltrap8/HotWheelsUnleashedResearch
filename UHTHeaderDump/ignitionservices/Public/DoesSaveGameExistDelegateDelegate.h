#pragma once
#include "CoreMinimal.h"
#include "ESaveOperationResult.h"
#include "DoesSaveGameExistDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_ThreeParams(FDoesSaveGameExistDelegate, ESaveOperationResult, OperationResult, bool, Exist, const FString&, SlotName);

