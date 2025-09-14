#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=PhysicsEffectsVehicleElement -FallbackName=PhysicsEffectsVehicleElement
#include "EffectsVehicleElement.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UEffectsVehicleElement : public UPhysicsEffectsVehicleElement, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    UEffectsVehicleElement(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

