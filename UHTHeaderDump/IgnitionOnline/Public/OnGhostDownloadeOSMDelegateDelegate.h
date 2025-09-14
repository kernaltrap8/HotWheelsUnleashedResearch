#pragma once
#include "CoreMinimal.h"
#include "OnGhostDownloadeOSMDelegateDelegate.generated.h"

class UNetworkObject;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnGhostDownloadeOSMDelegate, bool, bSuccess, UNetworkObject*, Ghost);

