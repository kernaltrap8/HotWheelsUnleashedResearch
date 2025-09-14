#pragma once
#include "CoreMinimal.h"
#include "OnNotificationSentDynamicDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnNotificationSentDynamic, bool, successful);

