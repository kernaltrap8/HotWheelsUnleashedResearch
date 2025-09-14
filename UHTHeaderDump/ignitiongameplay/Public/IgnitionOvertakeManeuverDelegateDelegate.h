#pragma once
#include "CoreMinimal.h"
#include "IgnitionOvertakeManeuverDelegateDelegate.generated.h"

class UIgnitionOvertakeManeuverDetectorComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionOvertakeManeuverDelegate, UIgnitionOvertakeManeuverDetectorComponent*, InSender, bool, InIsJumping);

