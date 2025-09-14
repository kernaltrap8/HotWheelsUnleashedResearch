#pragma once
#include "CoreMinimal.h"
#include "OnSettingsLevelChangedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSettingsLevelChangedDelegate, const int32, Level);

