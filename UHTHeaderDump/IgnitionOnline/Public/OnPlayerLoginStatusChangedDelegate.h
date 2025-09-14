#pragma once
#include "CoreMinimal.h"
#include "OnPlayerLoginStatusChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnPlayerLoginStatusChanged, bool, bWasOK, bool, bIsOK);

