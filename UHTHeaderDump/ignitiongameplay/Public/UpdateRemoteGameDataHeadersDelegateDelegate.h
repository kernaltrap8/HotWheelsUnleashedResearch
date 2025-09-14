#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
#include "UpdateRemoteGameDataHeadersDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_FourParams(FUpdateRemoteGameDataHeadersDelegate, int32, StatusCodeResponse, const TArray<FString>&, UpdatedIds, const TArray<FString>&, NotUpdatedIds, FBPDelegateHandle, CallId);

