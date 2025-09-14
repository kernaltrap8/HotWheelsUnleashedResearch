#pragma once
#include "CoreMinimal.h"
#include "EIgnitionLeaderboardServiceResponse.h"
#include "IgnitionLeaderboardServiceManagerGetAdditionalDataDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionLeaderboardServiceManagerGetAdditionalDataDelegate, EIgnitionLeaderboardServiceResponse, Response, const TArray<FString>&, UserDownloadedData);

