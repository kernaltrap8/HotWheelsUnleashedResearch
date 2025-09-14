#pragma once
#include "CoreMinimal.h"
#include "IgnitionRemoteFileManagerReportFileDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionRemoteFileManagerReportFileDelegate, int32, Response, const FString&, FileId);

