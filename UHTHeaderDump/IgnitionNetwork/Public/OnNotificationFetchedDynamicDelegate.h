#pragma once
#include "CoreMinimal.h"
#include "OnNotificationFetchedDynamicDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnNotificationFetchedDynamic, bool, successful);

