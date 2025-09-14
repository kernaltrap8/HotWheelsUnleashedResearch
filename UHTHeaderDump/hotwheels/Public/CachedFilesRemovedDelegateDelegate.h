#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=IgnitionRemoteFileHeader -FallbackName=IgnitionRemoteFileHeader
#include "CachedFilesRemovedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FCachedFilesRemovedDelegate, int32, StatusCodeResponse, const TArray<FIgnitionRemoteFileHeader>&, RemovedFileHeaders, FBPDelegateHandle, CallId);

