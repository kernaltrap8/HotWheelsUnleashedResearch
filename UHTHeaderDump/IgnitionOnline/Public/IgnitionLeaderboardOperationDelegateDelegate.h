#pragma once
#include "CoreMinimal.h"
#include "IgnitionLeaderboardOperationDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionLeaderboardOperationDelegate, bool, bSuccess);

