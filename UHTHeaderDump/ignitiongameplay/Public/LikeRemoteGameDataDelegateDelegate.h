#pragma once
#include "CoreMinimal.h"
#include "LikeRemoteGameDataDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FLikeRemoteGameDataDelegate, int32, StatusCodeResponse, const FString&, FileId);

