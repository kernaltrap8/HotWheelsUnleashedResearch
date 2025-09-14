#pragma once
#include "CoreMinimal.h"
#include "ENavigationTargetUpdate.h"
#include "NavigationTargetUpdateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FNavigationTargetUpdate, int32, Index, ENavigationTargetUpdate, UpdateType);

