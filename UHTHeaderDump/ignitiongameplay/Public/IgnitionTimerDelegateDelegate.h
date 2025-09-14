#pragma once
#include "CoreMinimal.h"
#include "IgnitionTimerDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionTimerDelegate, const FName&, TimerId);

