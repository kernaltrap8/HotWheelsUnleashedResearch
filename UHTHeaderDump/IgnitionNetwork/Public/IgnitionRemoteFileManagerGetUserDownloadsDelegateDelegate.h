#pragma once
#include "CoreMinimal.h"
#include "IgnitionRemoteFileManagerGetUserDownloadsDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FIgnitionRemoteFileManagerGetUserDownloadsDelegate, int32, Response, const FString&, UserId, int32, NumDownloads);

