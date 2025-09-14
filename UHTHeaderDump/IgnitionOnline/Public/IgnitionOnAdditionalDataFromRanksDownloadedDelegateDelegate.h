#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnAdditionalDataFromRanksDownloadedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FIgnitionOnAdditionalDataFromRanksDownloadedDelegate, bool, bSuccess, const TArray<FString>&, UserIds, const TArray<FString>&, UserDownloadedContent);

