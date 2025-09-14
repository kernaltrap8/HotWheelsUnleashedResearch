#pragma once
#include "CoreMinimal.h"
#include "IgnitionVehiclePropertyCameraBehavior.h"
#include "IgnitionVehicleAccelerationCameraBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionVehicleAccelerationCameraBehavior : public UIgnitionVehiclePropertyCameraBehavior {
    GENERATED_BODY()
public:
    UIgnitionVehicleAccelerationCameraBehavior(const FObjectInitializer& ObjectInitializer);

};

