#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
#include "UploadUGCTrackGhostDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUploadUGCTrackGhostDelegate, int32, InErrorCodeResponse, const FBPDelegateHandle&, InCallId);

