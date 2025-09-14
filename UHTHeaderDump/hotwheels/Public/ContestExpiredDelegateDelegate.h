#pragma once
#include "CoreMinimal.h"
#include "ContestExpiredDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FContestExpiredDelegate, const FName&, ContestKey);

