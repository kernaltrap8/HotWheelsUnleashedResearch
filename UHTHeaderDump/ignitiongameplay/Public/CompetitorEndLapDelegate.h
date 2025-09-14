#pragma once
#include "CoreMinimal.h"
#include "CompetitorEndLapDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FCompetitorEndLap, AIgnitionVehiclePawn*, Vehicle, int32, Lap, bool, Completed);

