#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnMatchmakingSuccessDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionOnMatchmakingSuccessDelegate, bool, bIsHost, const FName&, SessionName);

