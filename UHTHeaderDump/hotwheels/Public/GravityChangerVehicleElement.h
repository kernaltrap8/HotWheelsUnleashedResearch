#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=VehicleElement -FallbackName=VehicleElement
#include "GravityChangerVehicleElement.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UGravityChangerVehicleElement : public UVehicleElement {
    GENERATED_BODY()
public:
    UGravityChangerVehicleElement(const FObjectInitializer& ObjectInitializer);

};

