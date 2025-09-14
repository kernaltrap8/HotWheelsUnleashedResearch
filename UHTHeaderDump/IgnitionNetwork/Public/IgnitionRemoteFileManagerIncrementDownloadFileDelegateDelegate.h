#pragma once
#include "CoreMinimal.h"
#include "IgnitionRemoteFileManagerIncrementDownloadFileDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionRemoteFileManagerIncrementDownloadFileDelegate, int32, Response, const FString&, FileId);

