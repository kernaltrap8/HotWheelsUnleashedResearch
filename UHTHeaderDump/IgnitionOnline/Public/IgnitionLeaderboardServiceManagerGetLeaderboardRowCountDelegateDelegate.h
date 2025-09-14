#pragma once
#include "CoreMinimal.h"
#include "EIgnitionLeaderboardServiceResponse.h"
#include "IgnitionLeaderboardServiceManagerGetLeaderboardRowCountDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionLeaderboardServiceManagerGetLeaderboardRowCountDelegate, EIgnitionLeaderboardServiceResponse, Response, int32, RowCount);

