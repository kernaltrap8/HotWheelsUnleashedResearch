#pragma once
#include "CoreMinimal.h"
#include "AddPenaltyDelegateDelegate.generated.h"

class AIgnitionVehiclePawn;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FAddPenaltyDelegate, AIgnitionVehiclePawn*, Vehicle, float, Time);

