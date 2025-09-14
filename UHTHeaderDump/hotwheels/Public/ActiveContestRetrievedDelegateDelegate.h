#pragma once
#include "CoreMinimal.h"
#include "ActiveContestRetrievedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FActiveContestRetrievedDelegate, const FName&, ContestKey);

