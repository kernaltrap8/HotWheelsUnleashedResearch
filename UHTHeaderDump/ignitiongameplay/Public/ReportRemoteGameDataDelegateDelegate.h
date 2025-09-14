#pragma once
#include "CoreMinimal.h"
#include "ReportRemoteGameDataDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FReportRemoteGameDataDelegate, int32, StatusCodeResponse, const FString&, FileId);

