#pragma once
#include "CoreMinimal.h"
#include "EIgnitionStatisticsServiceResponse.h"
#include "IgnitionStatisticsServiceManagerGetStatisticsBatchDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FIgnitionStatisticsServiceManagerGetStatisticsBatchDelegate, EIgnitionStatisticsServiceResponse, Response, const TArray<FString>&, UsersId, const FString&, StatisticsJson);

