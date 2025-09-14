#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=VehicleElement -FallbackName=VehicleElement
#include "ServerPowerUpVehicleElement.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UServerPowerUpVehicleElement : public UVehicleElement {
    GENERATED_BODY()
public:
    UServerPowerUpVehicleElement(const FObjectInitializer& ObjectInitializer);

};

