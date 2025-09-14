#pragma once
#include "CoreMinimal.h"
#include "IgnitionCustomizationManagerWorkingDelegate.generated.h"

class AIgnitionCustomizationManager;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionCustomizationManagerWorking, AIgnitionCustomizationManager*, CustomizationManager);

