#pragma once
#include "CoreMinimal.h"
#include "DeleteRemoteGameDataDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FDeleteRemoteGameDataDelegate, int32, StatusCodeResponse, const FString&, FileId);

