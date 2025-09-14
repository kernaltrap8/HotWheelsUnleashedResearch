#pragma once
#include "CoreMinimal.h"
#include "VehicleAssignedDelegateDelegate.generated.h"

class AActor;
class UIgnitionPilotComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FVehicleAssignedDelegate, UIgnitionPilotComponent*, Sender, AActor*, Vehicle);

