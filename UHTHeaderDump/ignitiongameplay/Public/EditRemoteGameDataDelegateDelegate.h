#pragma once
#include "CoreMinimal.h"
#include "EditRemoteGameDataDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FEditRemoteGameDataDelegate, int32, StatusCodeResponse, const FString&, FileId);

