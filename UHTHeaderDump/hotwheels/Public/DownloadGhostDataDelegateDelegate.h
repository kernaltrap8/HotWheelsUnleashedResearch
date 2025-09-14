#pragma once
#include "CoreMinimal.h"
#include "DownloadGhostDataDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FDownloadGhostDataDelegate, bool, bSuccess);

