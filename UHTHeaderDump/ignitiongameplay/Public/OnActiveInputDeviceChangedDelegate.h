#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioninput -ObjectName=EInputType -FallbackName=EInputType
#include "OnActiveInputDeviceChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnActiveInputDeviceChanged, int32, localPlayerIndex, EInputType, activeInputType);

