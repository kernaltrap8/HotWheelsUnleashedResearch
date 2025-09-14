#pragma once
#include "CoreMinimal.h"
#include "OnGhostVisibilityChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnGhostVisibilityChanged, bool, bIsActive);

