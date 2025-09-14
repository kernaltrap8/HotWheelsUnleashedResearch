#pragma once
#include "CoreMinimal.h"
#include "EIgnitionStatisticsServiceResponse.h"
#include "IgnitionStatisticsServiceManagerGetStatisticsDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FIgnitionStatisticsServiceManagerGetStatisticsDelegate, EIgnitionStatisticsServiceResponse, Response, const FString&, UserId, const FString&, StatisticsJson);

