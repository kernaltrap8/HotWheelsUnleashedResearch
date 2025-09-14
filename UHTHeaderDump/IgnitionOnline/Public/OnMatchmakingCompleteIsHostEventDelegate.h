#pragma once
#include "CoreMinimal.h"
#include "OnMatchmakingCompleteIsHostEventDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnMatchmakingCompleteIsHostEvent, bool, IsHost, FName, SessionName);

