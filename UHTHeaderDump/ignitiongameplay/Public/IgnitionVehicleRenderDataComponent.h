#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRespawnable -FallbackName=IgnitionRespawnable
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionVehicleRenderData -FallbackName=IgnitionVehicleRenderData
#include "IgnitionVehicleRenderDataComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionVehicleRenderDataComponent : public UIgnitionVehicleRenderData, public IIgnitionRespawnable {
    GENERATED_BODY()
public:
    UIgnitionVehicleRenderDataComponent(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

