#pragma once
#include "CoreMinimal.h"
#include "SpeedTrapDelegateDelegate.generated.h"

class AIgnitionVehiclePawn;
class ASpeedTrapMarker;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FSpeedTrapDelegate, AIgnitionVehiclePawn*, Vehicle, ASpeedTrapMarker*, Marker);

