#pragma once
#include "CoreMinimal.h"
#include "OvertakeDelegateDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOvertakeDelegate, const AIgnitionVehiclePawn*, OvertakenPawn, const AIgnitionVehiclePawn*, OvertakerPawn, int32, Position);

