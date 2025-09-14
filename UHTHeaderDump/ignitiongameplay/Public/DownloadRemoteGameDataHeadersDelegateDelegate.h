#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
#include "DownloadRemoteGameDataHeadersDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_FourParams(FDownloadRemoteGameDataHeadersDelegate, int32, StatusCodeResponse, const TArray<FString>&, DownloadedIds, const TArray<FString>&, NotDownloadedIds, FBPDelegateHandle, CallId);

