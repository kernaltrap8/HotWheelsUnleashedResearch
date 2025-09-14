#pragma once
#include "CoreMinimal.h"
#include "IgnitionVehiclePropertyCameraBehavior.h"
#include "IgnitionVehicleSpeedCameraBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionVehicleSpeedCameraBehavior : public UIgnitionVehiclePropertyCameraBehavior {
    GENERATED_BODY()
public:
    UIgnitionVehicleSpeedCameraBehavior(const FObjectInitializer& ObjectInitializer);

};

