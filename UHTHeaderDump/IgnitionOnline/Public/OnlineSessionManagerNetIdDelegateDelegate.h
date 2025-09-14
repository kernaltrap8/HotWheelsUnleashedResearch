#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
#include "OnlineSessionManagerNetIdDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnlineSessionManagerNetIdDelegate, FBPUniqueNetId, UniqueNetId);

