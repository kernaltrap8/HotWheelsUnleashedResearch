#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=VehicleElement -FallbackName=VehicleElement
#include "NeuralAiObservationVehicleElement.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, Config=Game, meta=(BlueprintSpawnableComponent))
class IGNITIONAIREINFORCE_API UNeuralAiObservationVehicleElement : public UVehicleElement {
    GENERATED_BODY()
public:
    UNeuralAiObservationVehicleElement(const FObjectInitializer& ObjectInitializer);

};

