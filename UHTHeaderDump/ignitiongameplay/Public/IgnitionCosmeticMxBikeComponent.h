#pragma once
#include "CoreMinimal.h"
#include "IgnitionCosmeticBikeComponent.h"
#include "IgnitionMxBike.h"
#include "IgnitionCosmeticMxBikeComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionCosmeticMxBikeComponent : public UIgnitionCosmeticBikeComponent, public IIgnitionMxBike {
    GENERATED_BODY()
public:
    UIgnitionCosmeticMxBikeComponent(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

