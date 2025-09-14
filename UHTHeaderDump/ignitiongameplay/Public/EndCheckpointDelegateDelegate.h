#pragma once
#include "CoreMinimal.h"
#include "EndCheckpointDelegateDelegate.generated.h"

class AActor;
class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_FourParams(FEndCheckpointDelegate, AIgnitionVehiclePawn*, Vehicle, int32, CheckPoint, int32, CompletedCheckpoints, AActor*, PassedMarker);

