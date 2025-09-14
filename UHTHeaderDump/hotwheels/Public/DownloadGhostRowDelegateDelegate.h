#pragma once
#include "CoreMinimal.h"
#include "DownloadGhostRowDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FDownloadGhostRowDelegate, bool, bSuccess);

