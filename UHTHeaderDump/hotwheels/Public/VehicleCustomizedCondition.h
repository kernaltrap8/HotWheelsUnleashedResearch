#pragma once
#include "CoreMinimal.h"
#include "FsmStateFlowCondition.h"
#include "VehicleCustomizedCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UVehicleCustomizedCondition : public UFsmStateFlowCondition {
    GENERATED_BODY()
public:
    UVehicleCustomizedCondition();

};

