#pragma once
#include "CoreMinimal.h"
#include "PublishRemoteGameDataDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FPublishRemoteGameDataDelegate, int32, StatusCodeResponse, const FString&, UniqueName, const FString&, FileId);

