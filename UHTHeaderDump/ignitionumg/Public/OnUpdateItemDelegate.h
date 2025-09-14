#pragma once
#include "CoreMinimal.h"
#include "OnUpdateItemDelegate.generated.h"

class UItemModel;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnUpdateItem, const UItemModel*, SwitchElement);

