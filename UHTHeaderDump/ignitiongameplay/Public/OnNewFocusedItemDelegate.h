#pragma once
#include "CoreMinimal.h"
#include "OnNewFocusedItemDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnNewFocusedItem, FName, Key);

