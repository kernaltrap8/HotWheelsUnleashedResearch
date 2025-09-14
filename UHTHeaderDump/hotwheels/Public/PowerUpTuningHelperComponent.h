#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=VehicleElement -FallbackName=VehicleElement
#include "PowerUpTuningHelperComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UPowerUpTuningHelperComponent : public UVehicleElement {
    GENERATED_BODY()
public:
    UPowerUpTuningHelperComponent(const FObjectInitializer& ObjectInitializer);

};

