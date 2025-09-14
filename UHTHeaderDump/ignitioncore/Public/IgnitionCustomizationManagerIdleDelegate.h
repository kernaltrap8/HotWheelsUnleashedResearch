#pragma once
#include "CoreMinimal.h"
#include "IgnitionCustomizationManagerIdleDelegate.generated.h"

class AIgnitionCustomizationManager;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionCustomizationManagerIdle, AIgnitionCustomizationManager*, CustomizationManager);

