#pragma once
#include "CoreMinimal.h"
#include "IgnitionRemoteFile.h"
#include "IgnitionRemoteFileManagerGetFilesByIdsDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionRemoteFileManagerGetFilesByIdsDelegate, int32, Response, const TArray<FIgnitionRemoteFile>&, DownloadedFiles);

