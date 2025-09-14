#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnAdditionalDataDownloadedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionOnAdditionalDataDownloadedDelegate, bool, bSuccess, const TArray<FString>&, UserDownloadedContent);

