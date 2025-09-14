#pragma once
#include "CoreMinimal.h"
#include "ClientEndCheckpointDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FClientEndCheckpoint, AIgnitionVehiclePawn*, Vehicle, int32, CheckPoint, int32, CompletedCheckpoints);

