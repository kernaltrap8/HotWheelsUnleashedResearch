#pragma once
#include "CoreMinimal.h"
#include "EVehicleFlipType.h"
#include "IgnitionOnFlipEventDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionOnFlipEvent, FName, InCompetitorId, EVehicleFlipType, FlipType);

