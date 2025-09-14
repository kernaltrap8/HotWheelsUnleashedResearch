#pragma once
#include "CoreMinimal.h"
#include "UnLikeRemoteGameDataDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUnLikeRemoteGameDataDelegate, int32, StatusCodeResponse, const FString&, FileId);

