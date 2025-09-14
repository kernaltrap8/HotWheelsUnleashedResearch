#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnActivityFailedDelegate.generated.h"

class UIgnitionActivityCheckComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnActivityFailed, UIgnitionActivityCheckComponent*, InSender);

