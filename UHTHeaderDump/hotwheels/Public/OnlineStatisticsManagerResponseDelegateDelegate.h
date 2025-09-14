#pragma once
#include "CoreMinimal.h"
#include "EOnlineStatisticManagerResponse.h"
#include "OnlineStatisticsManagerResponseDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnlineStatisticsManagerResponseDelegate, EOnlineStatisticManagerResponse, Response);

