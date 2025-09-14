#pragma once
#include "CoreMinimal.h"
#include "EIgnitionLeaderboardServiceResponse.h"
#include "LeaderboardEntry.h"
#include "IgnitionLeaderboardServiceManagerRetrieveLeaderboardsDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FIgnitionLeaderboardServiceManagerRetrieveLeaderboardsDelegate, EIgnitionLeaderboardServiceResponse, Response, const TArray<FLeaderboardEntry>&, Entries, int32, TotalRows);

