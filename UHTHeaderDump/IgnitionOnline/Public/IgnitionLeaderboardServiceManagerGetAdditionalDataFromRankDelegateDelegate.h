#pragma once
#include "CoreMinimal.h"
#include "EIgnitionLeaderboardServiceResponse.h"
#include "IgnitionLeaderboardServiceManagerGetAdditionalDataFromRankDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FIgnitionLeaderboardServiceManagerGetAdditionalDataFromRankDelegate, EIgnitionLeaderboardServiceResponse, Response, const TArray<FString>&, UserIds, const TArray<FString>&, UserDownloadedData);

