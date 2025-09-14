#pragma once
#include "CoreMinimal.h"
#include "OnSpecialObjectOverlappedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSpecialObjectOverlappedDelegate, bool, IsOverlapped, FName, SpecialObjName);

