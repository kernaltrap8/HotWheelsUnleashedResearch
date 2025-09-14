#pragma once
#include "CoreMinimal.h"
#include "MileNetOnFriendsIdsBatchRetrievedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FMileNetOnFriendsIdsBatchRetrievedDelegate, const TArray<FString>&, MileNetIdsFetched);

