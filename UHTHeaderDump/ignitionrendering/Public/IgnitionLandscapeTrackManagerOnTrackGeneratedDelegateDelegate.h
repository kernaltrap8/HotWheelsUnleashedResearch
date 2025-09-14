#pragma once
#include "CoreMinimal.h"
#include "IgnitionLandscapeTrackManagerOnTrackGeneratedDelegateDelegate.generated.h"

class AIgnitionLandscapeTrackManager;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionLandscapeTrackManagerOnTrackGeneratedDelegate, AIgnitionLandscapeTrackManager*, Sender);

