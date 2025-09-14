#pragma once
#include "CoreMinimal.h"
#include "NotifyLinePassedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FNotifyLinePassedDelegate, const FName&, CompetitorId);

