#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionGhostData -FallbackName=IgnitionGhostData
#include "GetUGCTrackBestGhostDelegateDelegate.generated.h"

class UGameLeaderboardRow;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_FiveParams(FGetUGCTrackBestGhostDelegate, int32, InErrorCodeResponse, UGameLeaderboardRow*, InLeaderboardRow, const FIgnitionGhostData&, InGhostData, bool, bInHasValidGhost, const FBPDelegateHandle&, InCallId);

