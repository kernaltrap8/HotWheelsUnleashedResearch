#pragma once
#include "CoreMinimal.h"
#include "BrakeObjectiveDelegateDelegate.generated.h"

class ABrakeZoneMarker;
class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FBrakeObjectiveDelegate, AIgnitionVehiclePawn*, Vehicle, ABrakeZoneMarker*, Marker);

