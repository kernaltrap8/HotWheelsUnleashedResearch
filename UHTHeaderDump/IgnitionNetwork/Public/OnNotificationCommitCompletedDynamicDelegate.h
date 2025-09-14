#pragma once
#include "CoreMinimal.h"
#include "OnNotificationCommitCompletedDynamicDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnNotificationCommitCompletedDynamic, bool, successful);

