#pragma once
#include "CoreMinimal.h"
#include "OnSwitchedToSplineDelegate.generated.h"

class UIgnitionSplineComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSwitchedToSpline, const UIgnitionSplineComponent*, PreviousSpline, const UIgnitionSplineComponent*, NextSpline);

