#pragma once
#include "CoreMinimal.h"
#include "IncrementDownloadGameDataDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIncrementDownloadGameDataDelegate, int32, StatusCodeResponse, const FString&, FileId);

