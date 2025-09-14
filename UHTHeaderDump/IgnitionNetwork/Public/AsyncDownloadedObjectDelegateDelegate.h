#pragma once
#include "CoreMinimal.h"
#include "AsyncDownloadedObjectDelegateDelegate.generated.h"

class UNetworkObject;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FAsyncDownloadedObjectDelegate, UNetworkObject*, ObjectRead);

