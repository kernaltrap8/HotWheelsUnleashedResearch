#pragma once
#include "CoreMinimal.h"
#include "IgnitionCustomizationCommandAcquiredResourcesDelegateDelegate.generated.h"

class UIgnitionCustomizationCommand;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionCustomizationCommandAcquiredResourcesDelegate, UIgnitionCustomizationCommand*, InCustomizationCommand);

