#pragma once
#include "CoreMinimal.h"
#include "IgnitionRemoteFile.h"
#include "IgnitionRemoteFileManagerGetFileDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionRemoteFileManagerGetFileDelegate, int32, Response, const FIgnitionRemoteFile&, DownloadedFile);

