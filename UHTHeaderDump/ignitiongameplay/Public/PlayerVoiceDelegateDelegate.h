#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
#include "PlayerVoiceDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FPlayerVoiceDelegate, const FBPUniqueNetId&, PlayerUniqueNetId, bool, IsTalking);

