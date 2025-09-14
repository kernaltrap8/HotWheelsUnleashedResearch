#pragma once
#include "CoreMinimal.h"
#include "EProfileHandlerBehaviorError.h"
#include "ProfileStatsFetchedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FProfileStatsFetched, EProfileHandlerBehaviorError, Status);

