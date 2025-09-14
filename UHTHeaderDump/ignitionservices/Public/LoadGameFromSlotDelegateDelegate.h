#pragma once
#include "CoreMinimal.h"
#include "ESaveOperationResult.h"
#include "LoadGameFromSlotDelegateDelegate.generated.h"

class UIgnitionSaveGame;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_ThreeParams(FLoadGameFromSlotDelegate, ESaveOperationResult, OperationResult, UIgnitionSaveGame*, SaveObj, const FString&, SlotName);

