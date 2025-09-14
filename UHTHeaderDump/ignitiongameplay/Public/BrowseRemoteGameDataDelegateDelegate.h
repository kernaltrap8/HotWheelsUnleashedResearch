#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
#include "BrowseRemoteGameDataDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_FourParams(FBrowseRemoteGameDataDelegate, int32, StatusCodeResponse, const TArray<FString>&, BrowsedIds, int32, TotalNum, FBPDelegateHandle, CallId);

