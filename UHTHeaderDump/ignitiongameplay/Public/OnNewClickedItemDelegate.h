#pragma once
#include "CoreMinimal.h"
#include "OnNewClickedItemDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnNewClickedItem, FName, Key);

