#pragma once
#include "CoreMinimal.h"
#include "EIgnitionLeaderboardServiceResponse.h"
#include "IgnitionLeaderboardServiceManagerUploadRecordDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionLeaderboardServiceManagerUploadRecordDelegate, EIgnitionLeaderboardServiceResponse, Response);

