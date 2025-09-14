#pragma once
#include "CoreMinimal.h"
#include "GetUserDownloadsDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FGetUserDownloadsDelegate, int32, StatusCodeResponse, const FString&, UserId, int32, NumDownloads);

