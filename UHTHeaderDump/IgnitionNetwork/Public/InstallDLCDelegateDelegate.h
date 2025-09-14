#pragma once
#include "CoreMinimal.h"
#include "InstallDLCDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_OneParam(FInstallDLCDelegate, bool, bHasStartedDownload);

