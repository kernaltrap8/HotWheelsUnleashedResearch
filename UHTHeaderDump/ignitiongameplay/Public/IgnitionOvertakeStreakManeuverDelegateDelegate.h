#pragma once
#include "CoreMinimal.h"
#include "IgnitionOvertakeStreakManeuverDelegateDelegate.generated.h"

class UIgnitionOvertakeManeuverDetectorComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionOvertakeStreakManeuverDelegate, UIgnitionOvertakeManeuverDetectorComponent*, InSender, bool, InIsJumping);

