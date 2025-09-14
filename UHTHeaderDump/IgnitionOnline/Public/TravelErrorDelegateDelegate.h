#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ETravelFailure -FallbackName=ETravelFailure
#include "TravelErrorDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FTravelErrorDelegate, TEnumAsByte<ETravelFailure::Type>, Error);

