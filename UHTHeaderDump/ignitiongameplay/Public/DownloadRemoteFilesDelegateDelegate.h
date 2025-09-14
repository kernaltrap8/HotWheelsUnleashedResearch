#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
#include "DownloadRemoteFilesDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_FourParams(FDownloadRemoteFilesDelegate, int32, StatusCodeResponse, const TArray<FString>&, DownloadedIds, const TArray<FString>&, NotDownloadedIds, FBPDelegateHandle, CallId);

