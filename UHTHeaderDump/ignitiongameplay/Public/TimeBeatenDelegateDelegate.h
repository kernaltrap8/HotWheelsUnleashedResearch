#pragma once
#include "CoreMinimal.h"
#include "TimeBeatenDelegateDelegate.generated.h"

class UIgnitionGhostManagerComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FTimeBeatenDelegate, UIgnitionGhostManagerComponent*, GhostManager, int32, GhostIndex, bool, Updated);

